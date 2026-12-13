#include "wiper.hpp"

// DerivedFrom: SWR-4  Status: Implemented
void MotorDriver::soft_start(int duty)
{
    // Ramp the PWM duty up gently
    for (int d = 0; d <= duty; d += kStep) pwm_.set(d);
}
