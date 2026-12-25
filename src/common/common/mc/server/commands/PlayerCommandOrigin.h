#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/player/Player.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/server/commands/CommandOrigin.h"
#include "mc/server/commands/CommandOriginType.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/world/actor/player/AbilitiesIndex.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class CompoundTag;
class Dimension;
class Level;
class NetworkIdentifier;
class Player;
class Vec2;
class Vec3;
struct CommandOriginIdentity;
// clang-format on

class PlayerCommandOrigin : public ::CommandOrigin {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID mPlayerId;
    ::Level&        mLevel;
    // NOLINTEND

public:
    PlayerCommandOrigin(::Level& level, ::ActorUniqueID playerId) : mPlayerId(playerId), mLevel(level) {}
    // PlayerCommandOrigin(::Player& player) : mPlayerId(player.getOrCreateUniqueID()), mLevel(player.getLevel()) {}

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerCommandOrigin() /*override*/;

    virtual ::std::string const& getRequestId() const /*override*/;

    virtual ::std::string getName() const /*override*/;

    virtual ::BlockPos getBlockPosition() const /*override*/;

    virtual ::Vec3 getWorldPosition() const /*override*/;

    virtual ::std::optional<::Vec2> getRotation() const /*override*/;

    virtual ::Level* getLevel() const /*override*/;

    virtual ::Dimension* getDimension() const /*override*/;

    virtual ::Actor* getEntity() const /*override*/;

    virtual ::CommandPermissionLevel getPermissionsLevel() const /*override*/;

    virtual ::std::unique_ptr<::CommandOrigin> clone() const /*override*/;

    virtual ::std::optional<::BlockPos> getCursorHitBlockPos() const /*override*/;

    virtual ::std::optional<::Vec3> getCursorHitPos() const /*override*/;

    virtual bool canUseAbility(::AbilitiesIndex abilityIndex) const /*override*/;

    virtual bool isSelectorExpansionAllowed() const /*override*/;

    virtual ::NetworkIdentifier const& getSourceId() const /*override*/;

    virtual ::SubClientId getSourceSubId() const /*override*/;

    virtual ::CommandOriginIdentity getIdentity() const /*override*/;

    virtual ::CommandOriginType getOriginType() const /*override*/;

    virtual ::CompoundTag serialize() const /*override*/;

    virtual bool isValid() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit PlayerCommandOrigin(::Player& origin);

    MCNAPI PlayerCommandOrigin(::ActorUniqueID playerId, ::Level& level);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit PlayerCommandOrigin(::Player& origin);

    PlayerCommandOrigin(::ActorUniqueID playerId, ::Level& level);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerCommandOrigin& operator=(PlayerCommandOrigin const&);
    PlayerCommandOrigin();
    PlayerCommandOrigin(PlayerCommandOrigin const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Player& origin);

    MCNAPI void* $constructor(::ActorUniqueID playerId, ::Level& level);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::string const& $getRequestId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $getName() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockPos $getBlockPosition() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Vec3 $getWorldPosition() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::Vec2> $getRotation() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Level* $getLevel() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Dimension* $getDimension() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Actor* $getEntity() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::CommandPermissionLevel $getPermissionsLevel() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::CommandOrigin> $clone() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::BlockPos> $getCursorHitBlockPos() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::Vec3> $getCursorHitPos() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canUseAbility(::AbilitiesIndex abilityIndex) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isSelectorExpansionAllowed() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::NetworkIdentifier const& $getSourceId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::SubClientId $getSourceSubId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::CommandOriginIdentity $getIdentity() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::CommandOriginType $getOriginType() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::CompoundTag $serialize() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isValid() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
