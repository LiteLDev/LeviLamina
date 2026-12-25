#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Bedrock::Resources { struct WorldLoadPerformanceData; }
namespace Json { class Value; }
#endif
// clang-format on

class IWorldLoadPerformanceEventing {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~IWorldLoadPerformanceEventing() = default;

    virtual void recordProgressHandlerTime(::std::string const& handlerName, float durationMs) = 0;

    virtual void recordWorldLoadWallTimes(::Json::Value&& timings, float totalInMs) = 0;

    virtual void onProgressHandlersComplete() = 0;

    virtual bool areProgressHandlersComplete() const = 0;

    virtual bool hasProgressHandlerTimes() const = 0;

    virtual void clearProgressHandlerTimes() = 0;

    virtual bool hasRecordedWorldLoadWallTimes() const = 0;

    virtual void clearWorldLoadWallTimes() = 0;

    virtual void fireEventAndSnapshotProgressTimes(::Bedrock::Resources::WorldLoadPerformanceData& data) = 0;
#endif
    // NOLINTEND
};
