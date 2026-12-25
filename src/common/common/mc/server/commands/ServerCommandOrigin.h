#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/server/ServerLevel.h"

// auto generated inclusion list
#include "mc/server/commands/CommandOrigin.h"
#include "mc/server/commands/CommandOriginType.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class CompoundTag;
class Dimension;
class Level;
class ServerLevel;
class Vec2;
class Vec3;
// clang-format on

class ServerCommandOrigin : public ::CommandOrigin {
public:
    // member variables
    // NOLINTBEGIN
    ::ServerLevel&           mServerLevel;
    ::std::string            mRequestId;
    ::CommandPermissionLevel mCommandPermissionLevel;
    ::DimensionType          mDimensionType;
    // NOLINTEND

public:
    ServerCommandOrigin(
        std::string const&     requestId,
        ServerLevel&           level,
        CommandPermissionLevel permission,
        DimensionType          dimensionType
    )
    : mServerLevel(level),
      mRequestId(requestId),
      mCommandPermissionLevel(permission),
      mDimensionType(dimensionType) {}

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerCommandOrigin() /*override*/;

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

    virtual bool canUseCommandsWithoutCheatsEnabled() const /*override*/;

    virtual bool isSelectorExpansionAllowed() const /*override*/;

    virtual ::CommandOriginType getOriginType() const /*override*/;

    virtual ::CompoundTag serialize() const /*override*/;

    virtual bool isValid() const /*override*/;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerCommandOrigin& operator=(ServerCommandOrigin const&);
    ServerCommandOrigin();
    ServerCommandOrigin(ServerCommandOrigin const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&     requestId,
        ::ServerLevel&           level,
        ::CommandPermissionLevel permission,
        ::DimensionType          dimensionType
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::string const& $getRequestId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $getName() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::BlockPos $getBlockPosition() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Vec3 $getWorldPosition() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::optional<::Vec2> $getRotation() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Level* $getLevel() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Dimension* $getDimension() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Actor* $getEntity() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::CommandPermissionLevel $getPermissionsLevel() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::CommandOrigin> $clone() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canUseCommandsWithoutCheatsEnabled() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isSelectorExpansionAllowed() const;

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
