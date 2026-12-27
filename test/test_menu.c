/* Host tests for the five-option Inertia settings menu. */
#include <stdio.h>
#include "menu.h"
#include "input.h"
#include "cfg.h"
#include "check.h"

static void fresh(void)
{
    settings.button_sound = 1;
    settings.complete_sound = 1;
    settings.charge_progress = 0;
    settings.cell_resistance = 0;
    settings.charging_current = 1;
    menu_open();
}

static void t_defaults(void)
{
    fresh();
    CHECK(menu_selected() == 0);
    CHECK(menu_values() == 19u);
}

static void t_navigation(void)
{
    fresh();
    CHECK(menu_event(EV_B2) == MA_CHANGED);
    CHECK(menu_selected() == 1);
    CHECK(menu_event(EV_B2) == MA_CHANGED);
    CHECK(menu_selected() == 2);
    CHECK(menu_event(EV_B2) == MA_CHANGED);
    CHECK(menu_selected() == 3);
    CHECK(menu_event(EV_B2) == MA_CHANGED);
    CHECK(menu_selected() == 4);
    CHECK(menu_event(EV_B2) == MA_CHANGED);
    CHECK(menu_selected() == 0);
    CHECK(menu_event(EV_B1) == MA_NONE);
    CHECK(menu_event(EV_B2_LONG) == MA_NONE);
}

static void t_toggle(void)
{
    fresh();
    CHECK(menu_event(EV_B1_LONG) == MA_CHANGED);
    CHECK(settings.button_sound == 0);
    CHECK(menu_values() == 18u);

    CHECK(menu_event(EV_B2) == MA_CHANGED);      /* charge-complete sound */
    CHECK(menu_event(EV_B1_LONG) == MA_CHANGED);
    CHECK(settings.complete_sound == 0);
    CHECK(menu_values() == 16u);

    CHECK(menu_event(EV_B2) == MA_CHANGED);      /* charge progress */
    CHECK(menu_event(EV_B1_LONG) == MA_CHANGED);
    CHECK(settings.charge_progress == 1);
    CHECK(menu_values() == 20u);

    CHECK(menu_event(EV_B2) == MA_CHANGED);      /* cell resistance */
    CHECK(menu_event(EV_B1_LONG) == MA_CHANGED);
    CHECK(settings.cell_resistance == 1);
    CHECK(menu_values() == 28u);

    CHECK(menu_event(EV_B2) == MA_CHANGED);      /* charging amps */
    CHECK(menu_event(EV_B1_LONG) == MA_CHANGED);
    CHECK(settings.charging_current == 0);
    CHECK(menu_values() == 12u);

    CHECK(menu_event(EV_B2) == MA_CHANGED);      /* wrap to button sounds */
    CHECK(menu_event(EV_B1_LONG) == MA_CHANGED);
    CHECK(settings.button_sound == 1);
    CHECK(menu_values() == 13u);
}

static void t_exit(void)
{
    fresh();
    CHECK(menu_event(EV_BACK) == MA_EXIT);
    CHECK(menu_selected() == 0);
}

int main(void)
{
    t_defaults();
    t_navigation();
    t_toggle();
    t_exit();
    return check_report("menu");
}
