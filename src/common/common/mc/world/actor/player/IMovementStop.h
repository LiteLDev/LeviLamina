#pragma once

#include "mc/_HeaderOutputPredefine.h"

class IMovementStop {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IMovementStop() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IMovementStop();
#endif

    virtual bool isRiding() const = 0;

    virtual bool isGliding() const = 0;

    virtual bool hasPassenger() const = 0;

    virtual void stopRiding() = 0;

    virtual void stopGliding() = 0;

    virtual void removeAllPassengers() = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IMovementStop() = default;

    IMovementStop(::IMovementStop const&) = default;

    IMovementStop(::IMovementStop&&) = default;

    ::IMovementStop& operator=(::IMovementStop const&) = default;

    ::IMovementStop& operator=(::IMovementStop&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
