#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/platform/threading/SpinLockImpl.h"
#endif
#include "mc/util/IntRange.h"
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/levelgen/feature/IFeature.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
// clang-format on

class NoSurfaceOreFeature : public ::IFeature {
public:
    // member variables
    // NOLINTBEGIN
    ::IntRange        mCount;
    ::BlockDescriptor mPlaceBlock;
    ::BlockDescriptor mReplaceBlock;
    ::BlockDescriptor mAvoidsBlock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::optional<::BlockPos> place(::IFeature::PlacementContext const& context) const /*override*/;

    virtual ~NoSurfaceOreFeature() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI NoSurfaceOreFeature(
        ::IntRange               count,
        ::BlockDescriptor const& places,
        ::BlockDescriptor const& replaces,
        ::BlockDescriptor const& notExposedTo
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NoSurfaceOreFeature() = default;

#if !defined(LL_PLAT_A)
    NoSurfaceOreFeature(
        ::IntRange               count,
        ::BlockDescriptor const& places,
        ::BlockDescriptor const& replaces,
        ::BlockDescriptor const& notExposedTo
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::IntRange               count,
        ::BlockDescriptor const& places,
        ::BlockDescriptor const& replaces,
        ::BlockDescriptor const& notExposedTo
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
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::BlockPos> $place(::IFeature::PlacementContext const& context) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
