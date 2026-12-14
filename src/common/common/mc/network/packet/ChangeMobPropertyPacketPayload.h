#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

struct ChangeMobPropertyPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string   mPropName;
    bool            mBoolComponentVal;
    float           mFloatComponentVal;
    int             mIntComponentVal;
    ::std::string   mStringComponentVal;
    ::ActorUniqueID mActorId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ChangeMobPropertyPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChangeMobPropertyPacketPayload() = default;

    ChangeMobPropertyPacketPayload(::ActorUniqueID, ::std::string const&, bool);

    ChangeMobPropertyPacketPayload(::ActorUniqueID, ::std::string const&, ::std::string);

    ChangeMobPropertyPacketPayload(::ActorUniqueID, ::std::string const&, float);

    ChangeMobPropertyPacketPayload(::ActorUniqueID, ::std::string const&, int);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
