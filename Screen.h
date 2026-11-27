//
// Created by Erol Umut Atalay on 27.11.2026.
//

#ifndef PARTICLESIMULATION_SCREEN_H
#define PARTICLESIMULATION_SCREEN_H
#include <SDL.h>

namespace particle {
    class Screen {
    public:
        const static int SCREEN_WIDTH = 800;
        const static int SCREEN_HEIGHT = 600;
    private:
        SDL_Window *m_window;
        SDL_Renderer* m_renderer;
        SDL_Texture* m_texture;
        Uint32* m_buffer1;
        Uint32* m_buffer2;
    public:
        Screen();
        bool init();
        void update();
        void setPixel(int x, int y, Uint8 red, Uint8 green, Uint8 blue);

        bool processEvents();
        void close();

        void boxBlur();
    };
} // particle

#endif //PARTICLESIMULATION_SCREEN_H
