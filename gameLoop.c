#include<stdio.h>

void game_loop()
{
    char c;
    while (is_move_up() || is_move_down() || is_move_left() || is_move_right())
    {
        c = sgetchar();
        switch (c)
        {
        case 'W':
            move_up();
            break;
        case 'S':
            move_down();
            break;
        case 'A':
            move_left();
            break;
        case 'D':
            move_right();
            break;
        case 'R':
#ifdef _WIN32

#else
            printf("Do you really want to restart? ( Click R again )\r");
            fflush(stdout);
#endif
            if (sgetchar() == 'R')
                restart();
            else 
            {
#ifdef _WIN32

#else
                fputs("\033[J", stdout);
                fflush(stdout);
#endif
            }
            
        }
    }
}