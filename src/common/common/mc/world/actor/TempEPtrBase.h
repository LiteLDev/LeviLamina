#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/_TickPtr.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Level;
// clang-format on

class TempEPtrBase : public ::_TickPtr {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor*        tmp;
    ::ActorUniqueID mEntityId;
    ::Level*        mLevel;
    bool            mHasLocked;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TempEPtrBase() /*override*/;

    virtual void invalidate() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TempEPtrBase(::TempEPtrBase const& e);
#endif

    MCNAPI ::Actor* _lock() const;

    MCNAPI void _set(::Actor* e);

    MCNAPI bool isValid() const;

    MCNAPI ::TempEPtrBase& operator=(::TempEPtrBase const& e);

#if defined(LL_PLAT_A)
    MCNAPI void unset();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TempEPtrBase() = default;

#if !defined(LL_PLAT_A)
    TempEPtrBase(::TempEPtrBase const& e) = default;
#endif

    TempEPtrBase(::TempEPtrBase&&) = default;

    ::TempEPtrBase& operator=(::TempEPtrBase&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::TempEPtrBase const& e);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $invalidate();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
