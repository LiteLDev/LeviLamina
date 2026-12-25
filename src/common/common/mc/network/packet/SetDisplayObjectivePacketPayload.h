#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/scores/ObjectiveSortOrder.h"

struct SetDisplayObjectivePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string        mDisplaySlotName;
    ::std::string        mObjectiveName;
    ::std::string        mObjectiveDisplayName;
    ::std::string        mCriteriaName;
    ::ObjectiveSortOrder mSortOrder;
    // NOLINTEND

public:
    SetDisplayObjectivePacketPayload() : mSortOrder(ObjectiveSortOrder::Ascending) {}

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SetDisplayObjectivePacketPayload(
        ::std::string const& displaySlotName,
        ::std::string const& objectiveName,
        ::std::string const& displayName,
        ::std::string const& criteriaName,
        ::ObjectiveSortOrder order
    );

    MCNAPI SetDisplayObjectivePacketPayload(::SetDisplayObjectivePacketPayload const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~SetDisplayObjectivePacketPayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::SetDisplayObjectivePacketPayload& operator=(::SetDisplayObjectivePacketPayload const&);

    MCNAPI ::SetDisplayObjectivePacketPayload& operator=(::SetDisplayObjectivePacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    SetDisplayObjectivePacketPayload& operator=(SetDisplayObjectivePacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const& displaySlotName,
        ::std::string const& objectiveName,
        ::std::string const& displayName,
        ::std::string const& criteriaName,
        ::ObjectiveSortOrder order
    );

    MCNAPI void* $constructor(::SetDisplayObjectivePacketPayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
