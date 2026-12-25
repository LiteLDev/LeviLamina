#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/util/Reference.h"
#include "mc/world/level/block/BlockRenderLayer.h"
#include "mc/world/level/block/TintMethod.h"
#include "mc/world/level/block/components/BlockMaterialInstancePackedBools.h"

// auto generated forward declare list
// clang-format off
namespace ClientBlockPipeline { class Material; }
#if !defined(LL_PLAT_A)
template <typename T0, typename T1> class BidirectionalUnorderedMap;
#endif
// clang-format on

struct BlockMaterialInstance {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Reference<(::SharedTypes::AssetType)4>    mTextureName;
    float                                                    mAmbientOcclusion;
    ::BlockRenderLayer                                       mRenderLayer;
    ::BlockMaterialInstancePackedBools                       mPackedBools;
    ::TintMethod                                             mTintMethod;
    ::std::shared_ptr<::ClientBlockPipeline::Material const> mMaterial;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BlockMaterialInstance();

#if !defined(LL_PLAT_A)
    MCNAPI ::BlockMaterialInstance& operator=(::BlockMaterialInstance const&);

    MCNAPI ::BlockMaterialInstance& operator=(::BlockMaterialInstance&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockMaterialInstance();
    BlockMaterialInstance(BlockMaterialInstance const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::BidirectionalUnorderedMap<::std::string, ::BlockRenderLayer> const& renderLayerNameBiMap();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI bool operator==(::BlockMaterialInstance const& lhs, ::BlockMaterialInstance const& rhs);
#endif
// NOLINTEND
