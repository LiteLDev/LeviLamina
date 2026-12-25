#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/feature/IFeature.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class HashedString;
// clang-format on

class SpeleothemFeature : public ::IFeature {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString const&                                                mBaseBlock;
    ::HashedString const&                                                mSpeleothemBlock;
    ::std::vector<::std::reference_wrapper<::HashedString const>> const& mReplaceableBlocks;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::optional<::BlockPos> place(::IFeature::PlacementContext const& context) const /*override*/;

    virtual ~SpeleothemFeature() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SpeleothemFeature(
        ::HashedString const&,
        ::HashedString const&,
        ::std::vector<::std::reference_wrapper<::HashedString const>> const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SpeleothemFeature& operator=(SpeleothemFeature const&);
    SpeleothemFeature();
    SpeleothemFeature(SpeleothemFeature const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::optional<::BlockPos> $place(::IFeature::PlacementContext const& context) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
