#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/platform/BuildPlatform.h"
#include "mc/deps/vanilla_components/PassengerOfBlockArguments.h"
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/platform/UUID.h"
#include "mc/world/actor/SerializedAbilitiesData.h"
#include "mc/world/actor/SynchedActorData.h"
#include "mc/world/actor/state/PropertySyncData.h"
#include "mc/world/item/NetworkItemStackDescriptor.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPalette;
class ItemStack;
#endif
class Player;
struct ActorLink;
// clang-format on

struct AddPlayerPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID                                  mUuid;
    ::std::string                                mName;
    ::ActorRuntimeID                             mRuntimeId;
    ::std::string                                mPlatformOnlineId;
    ::Vec3                                       mPos;
    ::Vec3                                       mVelocity;
    ::Vec2                                       mRot;
    float                                        mYHeadRot;
    ::NetworkItemStackDescriptor                 mCarriedItem;
    ::GameType                                   mPlayerGameType;
    ::SynchedActorData::CopyableDataList         mUnpack;
    ::PropertySyncData                           mSynchedProperties;
    ::SerializedAbilitiesData                    mAbilitiesData;
    ::std::vector<::ActorLink>                   mLinks;
    ::std::optional<::PassengerOfBlockArguments> mPassengerOfBlockData;
    ::std::string                                mDeviceId;
    ::BuildPlatform                              mBuildPlatform;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit AddPlayerPacketPayload(::Player& p);

#if !defined(LL_PLAT_A)
    MCNAPI AddPlayerPacketPayload(::AddPlayerPacketPayload&&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~AddPlayerPacketPayload();

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStack getCarriedItem(::BlockPalette& blockPalette, bool isClientSide) const;

    MCNAPI ::PropertySyncData const& getSynchedProperties() const;

    MCNAPI AddPlayerPacketPayload(::AddPlayerPacketPayload const&);

    MCNAPI ::AddPlayerPacketPayload& operator=(::AddPlayerPacketPayload const&);

    MCNAPI ::AddPlayerPacketPayload& operator=(::AddPlayerPacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AddPlayerPacketPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AddPlayerPacketPayload& operator=(AddPlayerPacketPayload const&);
    AddPlayerPacketPayload(AddPlayerPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Player& p);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::AddPlayerPacketPayload&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::AddPlayerPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
