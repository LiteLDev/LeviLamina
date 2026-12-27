#pragma once

#include "mc/_HeaderOutputPredefine.h"
#if defined(LL_PLAT_A)
#include "mc/client/renderer/block/tessellation_pipeline/client_block_pipeline/TextureUVs.h"
#endif

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#if !defined(LL_PLAT_S)
#include "mc/world/level/block/BlockRenderLayer.h"
#include "mc/world/level/block/TintMethod.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace ClientBlockPipeline { struct TextureUVs; }
struct TextureUVCoordinateSet;
#endif
// clang-format on

namespace ClientBlockPipeline {

class Material : public ::Bedrock::EnableNonOwnerReferences {
public:
    // Material inner types declare
    // clang-format off
#if !defined(LL_PLAT_S)
    struct PackedBools;
#endif
    // clang-format on

    // Material inner types define
#if !defined(LL_PLAT_S)
    struct PackedBools {
    public:
        // member variables
        // NOLINTBEGIN
        bool mFaceDimming          : 1;
        bool mRandomizeUVRotation  : 1;
        bool mHasTextureVariations : 1;
        bool mAlphaMaskedTint      : 1;
        bool mDithering            : 1;
        // NOLINTEND
    };
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::std::vector<::ClientBlockPipeline::TextureUVs> mUvSets;
    float                                            mAmbientOcclusion;
    ::BlockRenderLayer                               mBlockRenderLayer;
    ::TintMethod                                     mTintMethod;
    ::ClientBlockPipeline::Material::PackedBools     mPackedBools;
    ::std::optional<uint64>                          mTextureShiftBufferIndex;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Material() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI Material(::std::vector<::TextureUVCoordinateSet> const& uvSets, ::BlockRenderLayer terrainLayer);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    Material() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    Material();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::vector<::TextureUVCoordinateSet> const& EMPTY_TEXTURES();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::vector<::TextureUVCoordinateSet> const& uvSets, ::BlockRenderLayer terrainLayer);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ClientBlockPipeline
