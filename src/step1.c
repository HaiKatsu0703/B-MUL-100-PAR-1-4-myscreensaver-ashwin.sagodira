
#include <SFML/Graphics.h>

sfRectangleShape *init_rectangle(void)
{
    sfRectangleShape *rectangle = sfRectangleShape_create();
    sfVector2f rect_size = {400, 200};
    sfVector2f rect_pos = {440, 260};

    sfRectangleShape_setSize(rectangle, rect_size);
    sfRectangleShape_setPosition(rectangle, rect_pos);
    sfRectangleShape_setFillColor(rectangle, sfBlack);
    return(rectangle);
}

sfRenderWindow *init_window(void)
{
    sfVideoMode mode = {1280, 720, 100};
    sfUint32 style = sfTitlebar | sfClose;
    sfRenderWindow *window = sfRenderWindow_create(mode, "SFML window", style, NULL);
}

void destroy(sfRenderWindow *window, sfRectangleShape *rectangle)
{
    sfRectangleShape_destroy(rectangle);
    sfRenderWindow_destroy(window);
}

int main()
{       sfEvent event;
        sfRenderWindow *window = init_window;
        sfRectangleShape *rectangle = init_rectangle;

        while (sfRenderWindow_isOpen(window)) {
            while (sfRenderWindow_pollEvent(window, &event)) {
                if (event.type == sfEvtClosed)
                    sfRenderWindow_close(window);
 }
            sfRenderWindow_clear(window, sfRed);
            sfRenderWindow_drawRectangleShape(window, init_rectangle, NULL);
            sfRenderWindow_display(window);

    }
    return 0;
    
}