#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_S)
class ServerInstance;
#endif
// clang-format on

class ServerMetrics {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ServerMetrics() = default;

    virtual void sendPeriodicMetrics(::ServerInstance& serverInstance) = 0;

    virtual void sendServerTickTime(::std::chrono::nanoseconds const& timepoint) = 0;

    virtual void sendChunkLoadTelemetryData() = 0;
#endif
    // NOLINTEND
};
