#include <iostream>
#include "Screen.h"
#include <math.h>
#include <stdlib.h>
#include <time.h>

#include "Swarm.h"

using namespace std;

int main() {
    srand(time(NULL));

    particle::Screen screen;

    if (screen.init() == false) {
        cout << "Error initializing SDL" << endl;
    }

    Swarm swarm;

    //game loop
    while (true) {
        // Update particles
        // Draw particles
        Uint32 elapsed = SDL_GetTicks();

        //screen.clear();

        swarm.update(elapsed);
        int red = (1 + sin(elapsed * 0.002))*128;
        int green = (1 + sin(elapsed * 0.001))*128;
        int blue = (1 + sin(elapsed * 0.003))*128;

        const Particle * const pParticles = swarm.getParticles();
        for (int i = 0; i < Swarm::NPARTICLES; i++) {
            Particle particle = pParticles[i];

            int x = (particle.m_x + 1)*(screen.SCREEN_WIDTH/2);
            int y = particle.m_y*screen.SCREEN_WIDTH/2 + screen.SCREEN_HEIGHT/2;

            screen.setPixel(x,y,red,green,blue);
        }

        screen.boxBlur();

        // Draw the screen
        screen.update();

        // Check for events
        if (screen.processEvents() == false) {
            break;
        }
    }

    screen.close();

    return 0;
}