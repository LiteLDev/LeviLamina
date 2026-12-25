#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/legacy/actor/ActorLocation.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/server/commands/CommandOrigin.h"
#include "mc/server/commands/CommandOriginType.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class CommandPositionFloat;
class CompoundTag;
class Dimension;
class Level;
// clang-format on

class ExecuteContextCommandOrigin : public ::CommandOrigin {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID                      mExecutionEntity;
    ::std::optional<::Vec2>              mRotation;
    ::Vec3                               mPosition;
    ::ActorUniqueID                      mRotationEntity;
    ::ActorUniqueID                      mPositionEntity;
    ::SharedTypes::Legacy::ActorLocation mAnchor;
    ::DimensionType                      mDimensionType;
    ::Level&                             mLevel;
    int                                  mVersion;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string const& getRequestId() const /*override*/;

    virtual ::std::string getName() const /*override*/;

    virtual ::BlockPos getBlockPosition() const /*override*/;

    virtual ::Vec3 getWorldPosition() const /*override*/;

    virtual ::std::optional<::Vec2> getRotation() const /*override*/;

    virtual ::Actor* getEntity() const /*override*/;

    virtual ::CommandPermissionLevel getPermissionsLevel() const /*override*/;

    virtual ::CommandOriginType getOriginType() const /*override*/;

    virtual bool isValid() const /*override*/;

    virtual ::std::unique_ptr<::CommandOrigin> clone() const /*override*/;

    virtual ::CompoundTag serialize() const /*override*/;

    virtual void updateValues() /*override*/;

    virtual ::Vec3 const getExecutePosition(int version, ::CommandPositionFloat const& commandPosition) const
        /*override*/;

    virtual ::Level* getLevel() const /*override*/;

    virtual ::Dimension* getDimension() const /*override*/;

    virtual ~ExecuteContextCommandOrigin() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ExecuteContextCommandOrigin(
        ::ActorUniqueID                      executionEntity,
        ::Vec3 const&                        position,
        ::std::optional<::Vec2> const&       rotation,
        ::ActorUniqueID                      rotationActor,
        ::ActorUniqueID                      positionActor,
        ::SharedTypes::Legacy::ActorLocation anchor,
        ::DimensionType                      dimensionType,
        ::Level&                             level,
        int                                  version
    );

    MCNAPI ::Actor const* getPositionEntity();

    MCNAPI void setDimension(::Dimension const& dimension);

    MCNAPI void setDimension(::DimensionType const& dimensionType);

    MCNAPI void setExecutionEntity(::Actor const& entity);

    MCNAPI void setPosition(::Vec3 const& position);

    MCNAPI void setPositionEntity(::Actor const& entity);

    MCNAPI void setRotation(::Vec2 const& rotation);

    MCNAPI void setRotationEntity(::Actor const& entity);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ExecuteContextCommandOrigin(
        ::ActorUniqueID                      executionEntity,
        ::Vec3 const&                        position,
        ::std::optional<::Vec2> const&       rotation,
        ::ActorUniqueID                      rotationActor,
        ::ActorUniqueID                      positionActor,
        ::SharedTypes::Legacy::ActorLocation anchor,
        ::DimensionType                      dimensionType,
        ::Level&                             level,
        int                                  version
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExecuteContextCommandOrigin& operator=(ExecuteContextCommandOrigin const&);
    ExecuteContextCommandOrigin();
    ExecuteContextCommandOrigin(ExecuteContextCommandOrigin const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ActorUniqueID                      executionEntity,
        ::Vec3 const&                        position,
        ::std::optional<::Vec2> const&       rotation,
        ::ActorUniqueID                      rotationActor,
        ::ActorUniqueID                      positionActor,
        ::SharedTypes::Legacy::ActorLocation anchor,
        ::DimensionType                      dimensionType,
        ::Level&                             level,
        int                                  version
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string const& $getRequestId() const;

    MCNAPI ::std::string $getName() const;

    MCNAPI ::BlockPos $getBlockPosition() const;

    MCNAPI ::Vec3 $getWorldPosition() const;

    MCNAPI ::std::optional<::Vec2> $getRotation() const;

    MCNAPI ::Actor* $getEntity() const;

    MCNAPI ::CommandPermissionLevel $getPermissionsLevel() const;

    MCNAPI ::CommandOriginType $getOriginType() const;

    MCNAPI bool $isValid() const;

    MCNAPI ::std::unique_ptr<::CommandOrigin> $clone() const;

    MCNAPI ::CompoundTag $serialize() const;

    MCNAPI void $updateValues();

    MCNAPI ::Vec3 const $getExecutePosition(int version, ::CommandPositionFloat const& commandPosition) const;

    MCNAPI ::Level* $getLevel() const;

    MCNAPI ::Dimension* $getDimension() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
