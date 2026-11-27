//
// Created by Erol Umut Atalay on 27.11.2026.
//

#ifndef PARTICLESIMULATION_SWARM_H
#define PARTICLESIMULATION_SWARM_H

#include "Particle.h"

class Swarm {
private:
    Particle* m_pParticles;
    int lastTime;
public:
    const static int NPARTICLES = 5000;
    Swarm();
    ~Swarm();
    void update(int elapsed);

    const Particle* const getParticles() { return m_pParticles; }
};


#endif //PARTICLESIMULATION_SWARM_H
