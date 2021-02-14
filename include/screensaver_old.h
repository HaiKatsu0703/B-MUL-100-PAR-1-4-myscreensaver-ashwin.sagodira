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

struct framebuffer {
    unsigned int width;
    unsigned int height;
    sfUint8 *pixels;
};
typedef struct framebuffer framebuffer_t;
framebuffer_t *framebuffer_create(framebuffer_t *framebuffer);
void framebuffer_destroy(framebuffer_t *framebuffer);
void my_put_pixel(framebuffer_t *framebuffer, unsigned int x, unsigned int y, sfColor color);

#endif