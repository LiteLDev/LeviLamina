#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/services/flighting/IFlightReader.h"

namespace flighting {

class FlightReader : public ::flighting::IFlightReader {
public:
    // FlightReader inner types define
    enum class TextureStreamingConfiguration : int {
        Disabled        = 0,
        CacheEnabled    = 1,
        StreamerEnabled = 2,
        Count           = 3,
    };
};

} // namespace flighting
