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
#if !defined(LL_PLAT_A)
    MCNAPI ChangeMobPropertyPacketPayload(::ChangeMobPropertyPacketPayload const&);
#endif

    MCNAPI ~ChangeMobPropertyPacketPayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::ChangeMobPropertyPacketPayload& operator=(::ChangeMobPropertyPacketPayload&&);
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
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ChangeMobPropertyPacketPayload& operator=(ChangeMobPropertyPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ChangeMobPropertyPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
