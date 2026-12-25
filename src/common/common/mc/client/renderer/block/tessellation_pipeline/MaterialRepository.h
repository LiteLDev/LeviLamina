#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class AtlasItemManager;
class Experiments;
class TextureShiftManager;
namespace ClientBlockPipeline { class Material; }
struct BlockMaterialInstancesComponent;
#endif
#if defined(LL_PLAT_C)
struct TextureUVCoordinateSet;
#endif
// clang-format on

namespace ClientBlockPipeline {

class MaterialRepository {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::std::vector<::std::shared_ptr<::ClientBlockPipeline::Material const>> mMaterials;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void initialize(::AtlasItemManager const& atlasItemManager);

    MCNAPI void initializeMaterials(
        ::BlockMaterialInstancesComponent& materialInstance,
        ::AtlasItemManager const&          atlasItemManager,
        ::TextureShiftManager const&       textureShiftManager,
        ::Experiments const&               experiments,
        bool                               fromBlockItemVisualComponent
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::vector<::TextureUVCoordinateSet>& mDefaultTexture();
#endif
    // NOLINTEND
};

} // namespace ClientBlockPipeline
