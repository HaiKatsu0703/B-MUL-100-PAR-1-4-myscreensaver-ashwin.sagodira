/*
** EPITECH PROJECT, 2020
** screen_saver.h
** File description:
** screen_saver.h
*/

#define ball_6 "src/ball_6.png"
#define ball_7 "src/ball_7.png"
#define ball_8 "src/ball_8.png"
#define ball_9 "src/ball_9.png"
#define ball_10 "src/ball_10.png"
#define ball_11 "src/ball_11.png"
#define ball_12 "src/ball_12.png"

#include <SFML/Graphics.h>
#include <SFML/Window.h>
#include <SFML/System/Time.h>

#ifndef SCREEN_SAVER_H
#define SCREEN_SAVER_H

typedef struct screen_saver_t {
    sfRenderWindow *window;
    sfSprite *sprt_1;
    sfTexture *text_1;
    sfClock *spawn_1;
}screen_saver_s;

#endif