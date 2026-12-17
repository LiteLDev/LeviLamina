#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/feature/IFeature.h"
#include "mc/world/level/levelgen/feature/helpers/ITreeCanopyWrapper.h"
#include "mc/world/level/levelgen/feature/helpers/ITreeRootWrapper.h"
#include "mc/world/level/levelgen/feature/helpers/ITreeTrunkWrapper.h"
#include "mc/world/level/levelgen/feature/helpers/tree_helper/TreeParams.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
// clang-format on

class ITreeFeature : public ::IFeature {
public:
    // member variables
    // NOLINTBEGIN
    ::TreeHelper::TreeParams mTreeParams;
    ::ITreeTrunkWrapper      mTrunk;
    ::ITreeCanopyWrapper     mCanopy;
    ::ITreeRootWrapper       mRoots;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ITreeFeature() /*override*/;

    virtual ::std::optional<::BlockPos> place(::IFeature::PlacementContext const& context) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::optional<::BlockPos> _place(::IFeature::PlacementContext const& context) const;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
