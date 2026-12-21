#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"
#include "mc/world/actor/player/SerializedSkinRef.h"

struct PlayerSkinPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID         mUUID;
    ::SerializedSkinRef mSkin;
    ::std::string       mLocalizedNewSkinName;
    ::std::string       mLocalizedOldSkinName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerSkinPacketPayload(
        ::mce::UUID const&         uuid,
        ::SerializedSkinRef const& skin,
        ::std::string const&       newSkinName,
        ::std::string const&       oldSkinName
    );

#if !defined(LL_PLAT_A)
    MCNAPI PlayerSkinPacketPayload(::PlayerSkinPacketPayload const&);

    MCAPI ~PlayerSkinPacketPayload();

    MCNAPI ::PlayerSkinPacketPayload& operator=(::PlayerSkinPacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerSkinPacketPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PlayerSkinPacketPayload& operator=(PlayerSkinPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::mce::UUID const&         uuid,
        ::SerializedSkinRef const& skin,
        ::std::string const&       newSkinName,
        ::std::string const&       oldSkinName
    );

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PlayerSkinPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void $destructor();
#endif
    // NOLINTEND
};
