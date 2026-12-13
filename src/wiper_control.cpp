#include "wiper.hpp"

// DerivedFrom: SWR-3  Status: Implemented
Speed WiperControl::select_speed(int intensity)
{
    // Pick a speed from the table
    return kSpeedTable[std::min(intensity / 10, kMaxIndex)];
}

// DerivedFrom: SWR-5  Status: Implemented
void WiperControl::park()
{
    // Return the blades to the park position
    motor_.run_to(kParkAngle);
}
