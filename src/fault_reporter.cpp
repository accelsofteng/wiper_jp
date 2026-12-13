#include "wiper.hpp"

// DerivedFrom: SWR-6  Status: Implemented
void FaultReporter::send(Fault fault)
{
    // Send a fault frame to the body ECU
    can_.send(kFaultId, encode(fault));
}
