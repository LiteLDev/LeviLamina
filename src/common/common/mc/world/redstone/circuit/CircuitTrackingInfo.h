#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/redstone/circuit/components/CircuitComponentType.h"

// auto generated forward declare list
// clang-format off
class BaseCircuitComponent;
// clang-format on

class CircuitTrackingInfo {
public:
    // CircuitTrackingInfo inner types declare
    // clang-format off
    class Entry;
    // clang-format on

    // CircuitTrackingInfo inner types define
    class Entry {
    public:
        // member variables
        // NOLINTBEGIN
        ::BaseCircuitComponent* mComponent;
        ::BlockPos              mPos;
        uchar                   mDirection;
        ::CircuitComponentType  mTypeID;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::CircuitTrackingInfo::Entry mCurrent;
    ::CircuitTrackingInfo::Entry mPower;
    ::CircuitTrackingInfo::Entry mNearest;
    ::CircuitTrackingInfo::Entry m2ndNearest;
    int                          mDampening;
    bool                         mDirectlyPowered;
    int                          mData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CircuitTrackingInfo(::gsl::not_null<::BaseCircuitComponent*>, ::BlockPos const&, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CircuitTrackingInfo();
    // NOLINTEND
};
