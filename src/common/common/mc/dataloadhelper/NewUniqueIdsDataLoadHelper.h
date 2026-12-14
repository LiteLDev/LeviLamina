#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/dataloadhelper/DataLoadHelper.h"
#include "mc/dataloadhelper/DataLoadHelperType.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"
#include "mc/world/Direction.h"
#include "mc/world/actor/InternalComponentRegistry.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class HashedString;
class ILevel;
class Vec3;
// clang-format on

class NewUniqueIdsDataLoadHelper : public ::DataLoadHelper {
public:
    // member variables
    // NOLINTBEGIN
    ::ILevel*                                              mLevel;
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

#if !defined(LL_PLAT_A)
    virtual ~NewUniqueIdsDataLoadHelper() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~NewUniqueIdsDataLoadHelper() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit NewUniqueIdsDataLoadHelper(::ILevel& level);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit NewUniqueIdsDataLoadHelper(::ILevel& level);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NewUniqueIdsDataLoadHelper();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ILevel& level);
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
    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Vec3 $loadPosition(::Vec3 const& position);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::BlockPos $loadBlockPosition(::BlockPos const& blockPos);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::BlockPos $loadBlockPositionOffset(::BlockPos const& blockPosOffset);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) float $loadRotationDegreesX(float x);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) float $loadRotationDegreesY(float y);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) float $loadRotationRadiansX(float x);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) float $loadRotationRadiansY(float y);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) uchar $loadFacingID(uchar facing);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Vec3 $loadDirection(::Vec3 const& direction);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Direction::Type $loadDirection(::Direction::Type direction);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Rotation $loadRotation(::Rotation rotation);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Mirror $loadMirror(::Mirror mirror);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorUniqueID $loadActorUniqueID(::ActorUniqueID id);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ActorUniqueID $loadOwnerID(::ActorUniqueID id);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::InternalComponentRegistry::ComponentInfo const* $loadActorInternalComponentInfo(
        ::std::unordered_map<::HashedString, ::InternalComponentRegistry::ComponentInfo> const& registry,
        ::std::string const&                                                                    componentName
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $shouldResetTime();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::DataLoadHelperType $getType() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
