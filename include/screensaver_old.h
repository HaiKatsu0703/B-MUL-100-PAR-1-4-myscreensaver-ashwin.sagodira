/*
** EPITECH PROJECT, 2020
** screen_saver.h
** File description:
** screen_saver.h
*/

#include <SFML/Graphics.h>
#include <stdlib.h>

#ifndef SCREEN_SAVER_H
#define SCREEN_SAVER_H

typedef struct framebuffer_s {
    unsigned int width;
    unsigned int height;
    sfUint8 *pixels;
}framebuffer_t;

void destroy(sfSprite *sprt, sfRenderWindow *window);
int my_putstr(char const *str);
void info();


#endif