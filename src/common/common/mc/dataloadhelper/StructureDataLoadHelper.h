#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/dataloadhelper/DataLoadHelper.h"
#include "mc/dataloadhelper/DataLoadHelperType.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"
#include "mc/world/Direction.h"
#include "mc/world/actor/InternalComponentRegistry.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class Level;
// clang-format on

class StructureDataLoadHelper : public ::DataLoadHelper {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos                                             mStructurePlacementLocation;
    ::BlockPos                                             mStructureWorldOrigin;
    ::Vec3                                                 mPivot;
    ::ActorUniqueID                                        mOwner;
    ::Rotation                                             mRotation;
    ::Mirror                                               mMirror;
    ::Level*                                               mLevel;
    ::std::unordered_map<::ActorUniqueID, ::ActorUniqueID> mOldIDToNewID;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Vec3 loadPosition(::Vec3 const& position) /*override*/;

    virtual ::BlockPos loadBlockPosition(::BlockPos const& blockPos) /*override*/;

    virtual ::BlockPos loadBlockPositionOffset(::BlockPos const& blockPosOffset) /*override*/;

    virtual float loadRotationDegreesX(float x) /*override*/;

    virtual float loadRotationDegreesY(float y) /*override*/;

    virtual float loadRotationRadiansX(float x) /*override*/;

    virtual float loadRotationRadiansY(float y) /*override*/;

    virtual uchar loadFacingID(uchar facing) /*override*/;

    virtual ::Vec3 loadDirection(::Vec3 const& direction) /*override*/;

    virtual ::Direction::Type loadDirection(::Direction::Type direction) /*override*/;

    virtual ::Rotation loadRotation(::Rotation rotation) /*override*/;

    virtual ::Mirror loadMirror(::Mirror mirror) /*override*/;

    virtual ::ActorUniqueID loadActorUniqueID(::ActorUniqueID id) /*override*/;

    virtual ::ActorUniqueID loadOwnerID(::ActorUniqueID id) /*override*/;

    virtual ::InternalComponentRegistry::ComponentInfo const* loadActorInternalComponentInfo(
        ::std::unordered_map<::HashedString, ::InternalComponentRegistry::ComponentInfo> const& registry,
        ::std::string const&                                                                    componentName
    ) /*override*/;

    virtual bool shouldResetTime() /*override*/;

    virtual ::DataLoadHelperType getType() const /*override*/;

    virtual ::ActorUniqueID _generateNewID();

#if !defined(LL_PLAT_A)
    virtual ~StructureDataLoadHelper() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~StructureDataLoadHelper() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StructureDataLoadHelper(
        ::BlockPos const& structurePlacementLocation,
        ::BlockPos const& structureWorldOrigin,
        ::Vec3 const&     rotationPivot,
        ::ActorUniqueID   ownerID,
        ::Rotation        rotation,
        ::Mirror          mirror,
        ::Level&          level
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StructureDataLoadHelper(
        ::BlockPos const& structurePlacementLocation,
        ::BlockPos const& structureWorldOrigin,
        ::Vec3 const&     rotationPivot,
        ::ActorUniqueID   ownerID,
        ::Rotation        rotation,
        ::Mirror          mirror,
        ::Level&          level
    );
#endif

    StructureDataLoadHelper(
        ::BlockPos const&,
        ::BlockPos const&,
        ::Vec3 const&,
        ::ActorUniqueID,
        ::Rotation,
        ::Mirror,
        ::Level*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureDataLoadHelper();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::BlockPos const& structurePlacementLocation,
        ::BlockPos const& structureWorldOrigin,
        ::Vec3 const&     rotationPivot,
        ::ActorUniqueID   ownerID,
        ::Rotation        rotation,
        ::Mirror          mirror,
        ::Level&          level
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::Vec3 $loadPosition(::Vec3 const& position);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockPos $loadBlockPosition(::BlockPos const& blockPos);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockPos $loadBlockPositionOffset(::BlockPos const& blockPosOffset);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) float $loadRotationDegreesX(float x);

    LL_PLATVAL_CA(MCAPI, MCNAPI) float $loadRotationDegreesY(float y);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) float $loadRotationRadiansX(float x);

    LL_PLATVAL_CA(MCAPI, MCNAPI) float $loadRotationRadiansY(float y);

    LL_PLATVAL_CA(MCAPI, MCNAPI) uchar $loadFacingID(uchar facing);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Vec3 $loadDirection(::Vec3 const& direction);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Direction::Type $loadDirection(::Direction::Type direction);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Rotation $loadRotation(::Rotation rotation);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Mirror $loadMirror(::Mirror mirror);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorUniqueID $loadActorUniqueID(::ActorUniqueID id);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorUniqueID $loadOwnerID(::ActorUniqueID id);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::InternalComponentRegistry::ComponentInfo const* $loadActorInternalComponentInfo(
        ::std::unordered_map<::HashedString, ::InternalComponentRegistry::ComponentInfo> const& registry,
        ::std::string const&                                                                    componentName
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $shouldResetTime();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::DataLoadHelperType $getType() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorUniqueID $_generateNewID();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
