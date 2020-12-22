
#include <SFML/Graphics.h>

int main()
{   
    sfEvent event;
    sfVideoMode mode = {1280, 720, 100};
    sfUint32 style = sfTitlebar | sfClose;
    sfRenderWindow *window = sfRenderWindow_create(mode, "SFML window", style, NULL);
    while (sfRenderWindow_isOpen(window)) {
        while (sfRenderWindow_pollEvent(window, &event)) {
            if (event.type == sfEvtClosed)
                sfRenderWindow_close(window);
 }
            sfRenderWindow_clear(window, sfRed);
            sfRenderWindow_display(window);
    }
    sfRenderWindow_destroy(window);
    return 0;
}