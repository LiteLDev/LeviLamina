#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/vanilla_components/PassengerOfBlockArguments.h"
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/SynchedActorData.h"
#include "mc/world/actor/state/PropertySyncData.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class DataItem;
struct ActorDefinitionIdentifier;
#endif
struct ActorLink;
struct SyncedAttribute;
// clang-format on

struct AddActorPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID                              mEntityId;
    ::ActorRuntimeID                             mRuntimeId;
    ::std::string                                mActorType;
    ::Vec3                                       mPos;
    ::Vec3                                       mVelocity;
    ::Vec2                                       mRot;
    float                                        mYHeadRotation;
    float                                        mYBodyRotation;
    ::std::vector<::SyncedAttribute>             mAttributes;
    ::SynchedActorData::CopyableDataList         mData;
    ::PropertySyncData                           mSynchedProperties;
    ::std::vector<::ActorLink>                   mLinks;
    ::std::optional<::PassengerOfBlockArguments> mPassengerOfBlockData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AddActorPacketPayload(::Actor& e);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~AddActorPacketPayload();

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::SyncedAttribute> const& getAttributes() const;

    MCNAPI ::std::vector<::std::unique_ptr<::DataItem>> const& getData() const;

    MCNAPI ::ActorUniqueID const getEntityId() const;

    MCNAPI ::Vec3 const& getPosition() const;

    MCNAPI ::Vec2 const& getRot() const;

    MCNAPI ::ActorRuntimeID getRuntimeId() const;

    MCNAPI ::PropertySyncData const& getSynchedProperties() const;

    MCNAPI ::ActorDefinitionIdentifier getType() const;

    MCNAPI ::Vec3 const& getVelocity() const;

    MCNAPI float getYBodyRotation() const;

    MCNAPI float getYHeadRotation() const;

    MCNAPI AddActorPacketPayload(::AddActorPacketPayload const&);

    MCNAPI ::AddActorPacketPayload& operator=(::AddActorPacketPayload const&);

    MCNAPI ::AddActorPacketPayload& operator=(::AddActorPacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AddActorPacketPayload() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Actor& e);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::AddActorPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
