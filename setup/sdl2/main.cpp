#include <iostream>
#include <SDL2/SDL.h>

SDL_Renderer* renderer = nullptr;
SDL_Window* window = nullptr;
SDL_Event event;
int main (int argc, char *argv[] )
{
    SDL_Rect rectangle {320,240,100,100};
    bool running = true;
    if (SDL_Init(SDL_INIT_EVERYTHING) != 0)
    {
        std::cout << "SDL_Init Error: " << SDL_GetError() << std::endl;
        return 1;
    }
    SDL_CreateWindowAndRenderer(640,480, 0, &window, &renderer);
    SDL_Init(SDL_INIT_VIDEO);
    while (running)
    {
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);
    SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
    SDL_RenderFillRect(renderer, &rectangle);
    SDL_RenderPresent(renderer);
        while(SDL_PollEvent(&event)){
            if(event.key.keysym.sym == SDLK_d && rectangle.x != 540)
            {
                std::cout << "key D was pressed" <<std::endl;
                rectangle.x += 10;
            }
            if(event.key.keysym.sym == SDLK_q && rectangle.x != 0)
            {
                std::cout << "key Q was pressed" <<std::endl;
                rectangle.x -= 10;
            }
            if(event.key.keysym.sym == SDLK_z && rectangle.y != 0)
            {
                std::cout << "key Z was pressed" <<std::endl;
                rectangle.y -= 10;
            }
            if(event.key.keysym.sym == SDLK_s && rectangle.y != 380)
            {
                std::cout << "key S was pressed" <<std::endl;
                rectangle.y += 10;
            }
            }
                

    }
    if (window == nullptr)
    {
        std::cout << "Could not create window: " << SDL_GetError() << std::endl;
        SDL_Quit();
        return 1;
    }
    SDL_Event windowEvent;

    while (true)
    {
        if (SDL_PollEvent(&windowEvent))
        {
            if (windowEvent.type == SDL_QUIT)
            {
                break;
            }
        }
    }

    SDL_DestroyWindow(window);
    SDL_Quit();

    return EXIT_SUCCESS;
}