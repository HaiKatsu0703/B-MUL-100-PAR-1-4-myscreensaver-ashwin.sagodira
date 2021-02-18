/*
** EPITECH PROJECT, 2020
** screen_saver
** File description:
** screen_saver
*/

#include "screensaver_old.h"

void my_put_pixel(framebuffer_t *framebuffer, unsigned int x, unsigned int y, sfColor color)
{
    framebuffer->pixels[(framebuffer->width * y + x) * 4] = color.r;
    framebuffer->pixels[(framebuffer->width * y + x) * 4 + 1] = color.g;
    framebuffer->pixels[(framebuffer->width * y + x) * 4 + 2] = color.b;
    framebuffer->pixels[(framebuffer->width * y + x) * 4 + 3] = color.a;
}

framebuffer_t *framebuffer_create()
{
    framebuffer_t *frame;
    int i = 0;

    frame = malloc(sizeof(framebuffer_t));
    frame->width = 1280;
    frame->height = 720;
    frame->pixels = malloc(sizeof(sfUint8) * (frame->width * frame->height) * 4);
    while (i < frame->width * frame->height * 4) {
        frame->pixels[i] = 0;
        i++;
    }
    return frame;
}

int draw_line(framebuffer_t *framebuffer, int x)
{
    if (x > 100000)
        x = 0;
    else
        x += 250;
    return x;
}

void window_is_open(framebuffer_t *frame, sfRenderWindow *window, int i, int y)
{
    sfEvent event;
    sfTexture *text = sfTexture_create(1280, 720);
    sfSprite *sprt = sfSprite_create();
    while (sfRenderWindow_isOpen(window)) {
        while (sfRenderWindow_pollEvent(window, &event))
            if (event.type == sfEvtClosed)
                sfRenderWindow_close(window);
        sfRenderWindow_clear(window, sfBlack);
        i += 50;
        my_put_pixel(frame, i, y, sfWhite);
        sfTexture_updateFromPixels(text, frame->pixels, 1280, 720, 0, 0);
        sfSprite_setTexture(sprt, text, sfFalse);
        sfRenderWindow_drawSprite(window, sprt, NULL);
        sfRenderWindow_display(window);
    }
    destroy(sprt, window);
}

int main(int ac, char **var)
{
    if (ac == 2) {
        info();
        framebuffer_t *frame = framebuffer_create();
        sfVideoMode mode = {1280, 720, 32};
        sfUint32 style = sfTitlebar | sfClose;
        sfRenderWindow *window = sfRenderWindow_create(mode, "CSFML window", style, NULL);
        sfRenderWindow_setFramerateLimit(window, 60);
        int i = 0;
        int y = 360;
        window_is_open(frame, window, i, y);
        return 0;
    }
}
