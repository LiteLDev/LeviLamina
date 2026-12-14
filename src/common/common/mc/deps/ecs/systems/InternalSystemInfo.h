#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/systems/SystemInfo.h"
#include "mc/deps/profiler/PredeclaredAnnotation.h"

struct InternalSystemInfo : public ::SystemInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Profiler::details::PredeclaredAnnotation mAnnotationForTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~InternalSystemInfo();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InternalSystemInfo(::InternalSystemInfo const&) = default;

    InternalSystemInfo(::InternalSystemInfo&&) = default;

    explicit InternalSystemInfo(::SystemInfo const&);

    ::InternalSystemInfo& operator=(::InternalSystemInfo const&) = default;

    ::InternalSystemInfo& operator=(::InternalSystemInfo&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InternalSystemInfo();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
