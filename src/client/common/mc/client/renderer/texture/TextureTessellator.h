#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Tessellator;
class Vec3;
#if defined(LL_PLAT_A)
namespace cg { class ImageBuffer; }
#endif
// clang-format on

class TextureTessellator {
public:
    // TextureTessellator inner types declare
    // clang-format off
    struct TessellationParameters;
    // clang-format on

    // TextureTessellator inner types define
    enum class VerticalSide : int {
        None    = 0,
        TopX    = 1 << 0,
        BottomX = 1 << 1,
        TopZ    = 1 << 2,
        BottomZ = 1 << 3,
    };

    struct TessellationParameters {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkea97b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TextureTessellator();

    MCNAPI void tessellate(
        ::Tessellator&                                      tessellator,
        ::cg::ImageBuffer const&                            imageBuffer,
        ::TextureTessellator::TessellationParameters const& parameters
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void tessellate(
        ::Tessellator&                                      tessellator,
        uchar const* const                                  colorData,
        uchar const* const                                  mersData,
        uchar const* const                                  normalsData,
        ushort                                              width,
        ushort                                              height,
        ::TextureTessellator::TessellationParameters const& parameters
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void tessellate(
        ::Tessellator&                                      tessellator,
        uchar const* const                                  colorData,
        uchar const* const                                  mersData,
        uchar const* const                                  normalsData,
        ushort const                                        width,
        ushort const                                        height,
        ::TextureTessellator::TessellationParameters const& parameters
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TextureTessellator() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    TextureTessellator& operator=(TextureTessellator const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _addLighting(
        ::Tessellator&     tessellator,
        uchar const* const imageData,
        ::Vec3 const&      normal,
        ::glm::vec4 const& mers,
        bool               deferredEnabled,
        bool               cloudLighting
    );

#if defined(LL_PLAT_C)
    MCNAPI static void
    validateImageTesselationForCreatorFeedback(ushort width, ushort height, ::std::string const& objectName);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void validateImageTesselationForCreatorFeedback(
        ushort const         width,
        ushort const         height,
        ::std::string const& objectName
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
