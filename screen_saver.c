/*
** EPITECH PROJECT, 2020
** screen_saver.h
** File description:
** screen_saver.h
*/

#include "screensaver.h"

void info()
{
    my_putstr("\n");
    my_putstr("My_screen_saver created by Ashwin SAGODIRA with CSFML.\n");
    my_putstr("\n");
    my_putstr("USAGE:\n");
    my_putstr("./my_screensaver\n");
    my_putstr("\n");
    my_putstr("\n");
    my_putstr("OPTIONS:\n");
    my_putstr("-h       print the usage\n");
    my_putstr("\n");
    my_putstr("USER INTERACTIONS\n");
    my_putstr("\n");
    my_putstr("SPACE_KEY         add effects.\n");
}


void test(screen_saver_s *screen)
{
    screen->text_1 = sfTexture_createFromFile(ball_6, NULL);
    screen->sprt_1 = sfSprite_create();
    sfSprite_setTexture(screen->sprt_1, screen->text_1, sfTrue);
    sfRenderWindow_drawSprite(screen->window, screen->sprt_1, NULL);
}

void spawn(screen_saver_s *screen)
{
    if (sfTime_asSeconds(sfClock_getElapsedTime(screen->spawn_1)) > 2) {
        test(screen);
        sfClock_restart(screen->spawn_1);
    }
}

void windows_is_open(screen_saver_s *screen)
{
    sfEvent event;

    screen->spawn_1 = sfClock_create();
    while (sfRenderWindow_isOpen(screen->window)) {
        while (sfRenderWindow_pollEvent(screen->window, &event))
            if (event.type == sfEvtClosed)
                sfRenderWindow_close(screen->window);
            sfRenderWindow_clear(screen->window, sfBlack);
            spawn(screen);
        sfRenderWindow_display(screen->window);
    }
    sfSprite_destroy(screen->sprt_1);
    sfClock_destroy(screen->spawn_1);
}

int main(int ac)
{
    if (ac == 2)
        info();
    else {
        screen_saver_s screen;
        sfVideoMode mode = {1280, 720};
        sfUint32 style = sfTitlebar | sfClose;
        screen.window = sfRenderWindow_create(mode, "My_runner", sfResize
         | style, NULL);
        sfWindow_setFramerateLimit(screen.window, 60);
        windows_is_open(&screen);
        return 0;
    }
}