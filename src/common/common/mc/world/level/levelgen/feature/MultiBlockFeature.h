#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/levelgen/feature/IFeature.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
// clang-format on

class MultiBlockFeature : public ::IFeature {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const*                   mBlock;
    ::BlockDescriptor                mBlockDescriptor;
    ::std::vector<::BlockDescriptor> mMayReplace;
    bool                             mEnforcePlacementRules;
    bool                             mRandomRotation;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MultiBlockFeature() /*override*/;

    virtual ::std::optional<::BlockPos> place(::IFeature::PlacementContext const& context) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MultiBlockFeature() = default;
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
