#include <allegro5/allegro.h>
#include <allegro5/allegro_primitives.h>

int main()
{
    al_init();
    al_init_primitives_addon();
    al_install_keyboard();

    ALLEGRO_DISPLAY* display = al_create_display(800, 600);

    if (!display)
    {
        return -1;
    }

    ALLEGRO_EVENT_QUEUE* queue = al_create_event_queue();
    ALLEGRO_TIMER* timer = al_create_timer(1.0 / 60);

    al_register_event_source(queue, al_get_keyboard_event_source());
    al_register_event_source(queue, al_get_timer_event_source(timer));

    float x = 400;
    float y = 300;
    int direction = 0;

    bool running = true;
    bool redraw = true;

    al_start_timer(timer);

    while (running)
    {
        ALLEGRO_EVENT event;
        al_wait_for_event(queue, &event);

        if (event.type == ALLEGRO_EVENT_TIMER)
        {
            redraw = true;
        }

        else if (event.type == ALLEGRO_EVENT_KEY_DOWN)
        {
            switch (event.keyboard.keycode)
            {
            case ALLEGRO_KEY_UP:
                y -= 20;
                direction = 0;
                break;

            case ALLEGRO_KEY_DOWN:
                y += 20;
                direction = 1;
                break;

            case ALLEGRO_KEY_LEFT:
                x -= 20;
                direction = 2;
                break;

            case ALLEGRO_KEY_RIGHT:
                x += 20;
                direction = 3;
                break;

            case ALLEGRO_KEY_U:
                x -= 20;
                y -= 20;
                direction = 4;
                break;

            case ALLEGRO_KEY_D:
                x += 20;
                y += 20;
                direction = 5;
                break;

            case ALLEGRO_KEY_R:
                x += 20;
                y -= 20;
                direction = 6;
                break;

            case ALLEGRO_KEY_L:
                x -= 20;
                y += 20;
                direction = 7;
                break;

            case ALLEGRO_KEY_ESCAPE:
                running = false;
                break;
            }
        }

        if (redraw && al_is_event_queue_empty(queue))
        {
            redraw = false;

            // erase old screen
            al_clear_to_color(al_map_rgb(20, 20, 30));

            // Rocket body
            al_draw_filled_rectangle(
                x - 15, y - 30,
                x + 15, y + 30,
                al_map_rgb(180, 180, 180)
            );

            // Direction pointer (changes direction)
            switch (direction)
            {
            case 0: // UP
                al_draw_filled_triangle(
                    x - 20, y - 30,
                    x + 20, y - 30,
                    x, y - 60,
                    al_map_rgb(255, 0, 0)
                );
                break;

            case 1: // DOWN
                al_draw_filled_triangle(
                    x - 20, y + 30,
                    x + 20, y + 30,
                    x, y + 60,
                    al_map_rgb(255, 0, 0)
                );
                break;

            case 2: // LEFT
                al_draw_filled_triangle(
                    x - 30, y - 20,
                    x - 30, y + 20,
                    x - 60, y,
                    al_map_rgb(255, 0, 0)
                );
                break;

            case 3: // RIGHT
                al_draw_filled_triangle(
                    x + 30, y - 20,
                    x + 30, y + 20,
                    x + 60, y,
                    al_map_rgb(255, 0, 0)
                );
                break;

            case 4: // UP LEFT
                al_draw_filled_triangle(
                    x - 20, y - 20,
                    x - 50, y - 50,
                    x - 10, y - 50,
                    al_map_rgb(255, 0, 0)
                );
                break;

            case 5: // DOWN RIGHT
                al_draw_filled_triangle(
                    x + 20, y + 20,
                    x + 50, y + 50,
                    x + 10, y + 50,
                    al_map_rgb(255, 0, 0)
                );
                break;

            case 6: // UP RIGHT
                al_draw_filled_triangle(
                    x + 20, y - 20,
                    x + 50, y - 50,
                    x + 10, y - 50,
                    al_map_rgb(255, 0, 0)
                );
                break;

            case 7: // DOWN LEFT
                al_draw_filled_triangle(
                    x - 20, y + 20,
                    x - 50, y + 50,
                    x - 10, y + 50,
                    al_map_rgb(255, 0, 0)
                );
                break;
            }

            // Window
            al_draw_filled_circle(
                x, y - 10,
                8,
                al_map_rgb(100, 200, 255)
            );

            // Rocket fins
            al_draw_filled_triangle(
                x - 15, y + 15,
                x - 30, y + 35,
                x - 15, y + 35,
                al_map_rgb(255, 100, 0)
            );

            al_draw_filled_triangle(
                x + 15, y + 15,
                x + 30, y + 35,
                x + 15, y + 35,
                al_map_rgb(255, 100, 0)
            );

            al_flip_display();
        }
    }

    al_destroy_timer(timer);
    al_destroy_event_queue(queue);
    al_destroy_display(display);

    return 0;
}