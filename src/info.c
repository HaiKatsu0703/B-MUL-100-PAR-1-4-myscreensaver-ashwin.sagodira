/*
** EPITECH PROJECT, 2020
** info
** File description:
** info
*/

#include "screensaver_old.h"

void info()
{
    my_putstr("\n");
    my_putstr("My_screen_saver created by Ashwin SAGODIRA with CSFML.\n");
    my_putstr("\n");
    my_putstr("USAGE:\n");
    my_putstr("./my_screen_saver\n");
    my_putstr("\n");
    my_putstr("\n");
    my_putstr("OPTIONS:\n");
    my_putstr("-h       print the usage\n");
    my_putstr("\n");
    my_putstr("USER INTERACTIONS\n");
    my_putstr("\n");
}

void destroy(sfSprite *sprt, sfRenderWindow *window)
{
    sfSprite_destroy(sprt);
    sfRenderWindow_destroy(window);
}