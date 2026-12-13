#include "wiper.hpp"

// DerivedFrom: SWR-1  Status: Implemented
int RainSensor::read_intensity()
{
    // Read the current rain intensity
    return adc_.sample(kChannel) * kScale;
}

// DerivedFrom: SWR-2  Status: Implemented
bool RainSensor::self_test()
{
    // Check the optical path at start-up
    return led_.pulse() && adc_.sample(kChannel) > kMinLevel;
}
