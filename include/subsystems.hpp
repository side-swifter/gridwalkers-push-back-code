#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples

// inline pros::Motor intake(1);
// inline pros::adi::DigitalIn limit_switch('A');


// Your motors, sensors, etc. should go here.  Below are examples
inline pros::MotorGroup intake({-7,8,9,10});  // Negative port will reverse the motor 
inline pros::Motor exitM(10);

inline ez::Piston scraper('H');     
inline ez::Piston switcher('G');
inline ez::Piston hood('F');
