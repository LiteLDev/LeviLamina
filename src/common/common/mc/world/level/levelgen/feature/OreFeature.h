#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/block/Block.h"
#include "mc/world/level/block/BlockType.h"
#include "mc/world/level/levelgen/feature/ReplaceRule.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/platform/brstd/once_flag.h"
#include "mc/world/level/levelgen/feature/IFeature.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockType;
struct ReplaceRule;
// clang-format on

class OreFeature : public ::IFeature {
public:
    // OreFeature inner types declare
    // clang-format off
    struct AcceleratedRule;
    struct ReplaceRulesAccelerator;
    struct SphereData;
    struct ScratchData;
    // clang-format on

    // OreFeature inner types define
    struct AcceleratedRule {
    public:
        // member variables
        // NOLINTBEGIN
        ::Block const*                    mBlock;
        ::std::vector<::BlockType const*> mReplaceableTypes;
        bool                              mReplaceAny;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~AcceleratedRule();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct ReplaceRulesAccelerator {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::OreFeature::AcceleratedRule> mRules;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ReplaceRulesAccelerator() = default;
        // NOLINTEND
    };

    struct SphereData {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3 mCenter;
        float  mHalfRSqr;
        float  mHalfR;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        SphereData() = default;
        // NOLINTEND
    };

    struct ScratchData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::OreFeature::SphereData>  mAllSpheres;
        ::std::vector<::OreFeature::SphereData*> mSpheres;
        uint                                     mActiveSpheres;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~ScratchData();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                   mCount;
    float                                 mCountf;
    float                                 mCountfInv;
    float                                 mDiscardChanceOnAirExposure;
    ::std::vector<::ReplaceRule>          mReplaceRules;
    ::brstd::once_flag                    mRulesAcceleratorInitFlag;
    ::OreFeature::ReplaceRulesAccelerator mRulesAccelerator;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OreFeature() /*override*/;

    virtual ::std::optional<::BlockPos> place(::IFeature::PlacementContext const& context) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI OreFeature();

    MCNAPI OreFeature(int count, ::std::vector<::ReplaceRule>&& replaceRules);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OreFeature() = default;

    OreFeature(int count, ::std::vector<::ReplaceRule>&& replaceRules);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(int count, ::std::vector<::ReplaceRule>&& replaceRules);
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
