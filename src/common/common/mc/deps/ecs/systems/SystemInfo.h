#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/systems/Dependencies.h"
#include "mc/deps/ecs/systems/SystemPerfHints.h"

// auto generated forward declare list
// clang-format off
struct ComponentInfo;
// clang-format on

struct SystemInfo {
public:
    // SystemInfo inner types define
    using GenerateComponentInfoVectorFunction = ::std::vector<::ComponentInfo> (*)();

public:
    // member variables
    // NOLINTBEGIN
    ::std::string     mName;
    uchar             mDisplayCategoryIndex;
    ::SystemPerfHints mPerfHints;
    ::Dependencies    mDependencies;
    ::std::vector<::ComponentInfo> (*mGenerateDetailedInfo)();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI SystemInfo(::SystemInfo const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~SystemInfo();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SystemInfo& operator=(SystemInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(::SystemInfo const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
