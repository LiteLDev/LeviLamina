#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/IRealmEventLogger.h"

// auto generated forward declare list
// clang-format off
class LevelEventCoordinator;
// clang-format on

class RealmEventServerLogger : public ::IRealmEventLogger {
public:
    // member variables
    // NOLINTBEGIN
    ::LevelEventCoordinator& mLevelEventCoordinator;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void logEvent(::std::string const& message) /*override*/;

    virtual ~RealmEventServerLogger() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit RealmEventServerLogger(::LevelEventCoordinator& levelEventCoordinator);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit RealmEventServerLogger(::LevelEventCoordinator& levelEventCoordinator);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmEventServerLogger& operator=(RealmEventServerLogger const&);
    RealmEventServerLogger();
    RealmEventServerLogger(RealmEventServerLogger const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LevelEventCoordinator& levelEventCoordinator);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $logEvent(::std::string const& message);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
