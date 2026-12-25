#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct MobSpawnHerdInfo {
public:
    // member variables
    // NOLINTBEGIN
    uint          mMinCount;
    uint          mMaxCount;
    uint          mHerdEventSkipCount;
    uint          mInitialEventCount;
    ::std::string mInitialEvent;
    ::std::string mHerdEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI MobSpawnHerdInfo(::MobSpawnHerdInfo const&);
#endif

    MCNAPI MobSpawnHerdInfo(
        uint                 min,
        uint                 max,
        ::std::string const& initialEvent,
        uint                 initialEventCount,
        ::std::string const& herdEvent,
        uint                 herdEventSkipCount
    );

    MCNAPI ~MobSpawnHerdInfo();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MobSpawnHerdInfo(uint, uint, ::std::string const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MobSpawnHerdInfo& operator=(MobSpawnHerdInfo const&);
    MobSpawnHerdInfo();
#endif

#if defined(LL_PLAT_A)
    MobSpawnHerdInfo();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::MobSpawnHerdInfo const&);
#endif

    MCNAPI void* $constructor(
        uint                 min,
        uint                 max,
        ::std::string const& initialEvent,
        uint                 initialEventCount,
        ::std::string const& herdEvent,
        uint                 herdEventSkipCount
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
