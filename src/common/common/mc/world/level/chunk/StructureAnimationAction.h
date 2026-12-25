#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/levelgen/structure/StructureAnimationData.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/util/AnimationMode.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"
#endif
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/chunk/IRequestAction.h"
#include "mc/world/level/dimension/DimensionType.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/levelgen/structure/StructureAnimationData.h"
#endif
#include "mc/world/level/levelgen/structure/StructureSettings.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class Dimension;
class ServerLevel;
#if defined(LL_PLAT_A)
class StructureAnimationData;
#endif
// clang-format on

class StructureAnimationAction : public ::IRequestAction {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::StructureAnimationData> mStructureAnimationData;
    ::StructureSettings                         mStructureSettings;
    ::DimensionType                             mDimensionType;
    ::BlockPos                                  mLoadPosition;
    ::std::string                               mFullName;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::ServerLevel& level, ::Dimension& dimension) /*override*/;

    virtual bool operator==(::IRequestAction const& action) const /*override*/;

    virtual void serialize(::CompoundTag& tag) /*override*/;

    virtual ~StructureAnimationAction() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI StructureAnimationAction(
        ::StructureSettings const& structureSettings,
        ::DimensionType            dimensionType,
        ::BlockPos const&          loadPosition,
        ::std::string const&       fullName
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI StructureAnimationAction(
        ::StructureSettings const& structureSettings,
        ::DimensionType const      dimensionType,
        ::BlockPos const&          loadPosition,
        ::std::string const&       fullName
    );

    MCNAPI StructureAnimationAction(
        ::std::unique_ptr<::StructureAnimationData> structureAnimationData,
        ::DimensionType const                       dimensionType
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StructureAnimationAction(
        ::std::unique_ptr<::StructureAnimationData> structureAnimationData,
        ::DimensionType                             dimensionType
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureAnimationAction();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::StructureAnimationAction>
    load(::CompoundTag const& tag, ::std::string const& dimensionPrefix);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::StructureSettings const& structureSettings,
        ::DimensionType            dimensionType,
        ::BlockPos const&          loadPosition,
        ::std::string const&       fullName
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::StructureSettings const& structureSettings,
        ::DimensionType const      dimensionType,
        ::BlockPos const&          loadPosition,
        ::std::string const&       fullName
    );

    MCNAPI void* $constructor(
        ::std::unique_ptr<::StructureAnimationData> structureAnimationData,
        ::DimensionType const                       dimensionType
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $execute(::ServerLevel& level, ::Dimension& dimension);

    MCNAPI bool $operator_eq(::IRequestAction const& action) const;

    MCNAPI void $serialize(::CompoundTag& tag);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
