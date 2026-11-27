//
// Created by Erol Umut Atalay on 27.11.2026.
//

#ifndef PARTICLESIMULATION_PARTICLE_H
#define PARTICLESIMULATION_PARTICLE_H


struct Particle {
    double m_x;
    double m_y;

private:
    void init();
    double m_speed;
    double m_direction;
public:
    Particle();
    void update(int interval);

};


#endif //PARTICLESIMULATION_PARTICLE_H
