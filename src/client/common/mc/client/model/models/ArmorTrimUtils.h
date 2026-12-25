#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ArmorTrimTextureData;
class ArmorTrimUnloader;
#endif
namespace cg { class ImageBuffer; }
#if defined(LL_PLAT_A)
namespace mce { class TextureGroup; }
namespace mce { class TexturePtr; }
#endif
// clang-format on

class ArmorTrimUtils {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void adjustLeatherTrimAlpha(::cg::ImageBuffer& trim);

#if defined(LL_PLAT_A)
    MCNAPI static ::mce::TexturePtr createTexture(
        ::mce::TextureGroup&          textureGroup,
        ::ArmorTrimTextureData const& armorTrimTextureData,
        ::ArmorTrimUnloader*          trimUnloader
    );
#endif
    // NOLINTEND
};
