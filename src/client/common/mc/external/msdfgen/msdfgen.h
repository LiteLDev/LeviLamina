#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace msdfgen { class FontHandle; }
namespace msdfgen { class FreetypeHandle; }
#endif
namespace msdfgen { class Shape; }
#if defined(LL_PLAT_A)
namespace msdfgen { struct FloatRGB; }
#endif
namespace msdfgen { struct FloatRGBA; }
namespace msdfgen { struct Vector2; }
namespace msdfgen { template <typename T0> class Bitmap; }
struct FT_FaceRec_;
struct FT_Vector_;
// clang-format on

namespace msdfgen {

// functions
// NOLINTBEGIN
MCNAPI double crossProduct(::msdfgen::Vector2 const& a, ::msdfgen::Vector2 const& b);

MCNAPI double dotProduct(::msdfgen::Vector2 const& a, ::msdfgen::Vector2 const& b);

MCNAPI void edgeColoringSimple(::msdfgen::Shape& shape, double angleThreshold, uint64 seed);

#if defined(LL_PLAT_C)
MCNAPI int solveCubic(double* const x, double a, double b, double c, double d);
#endif

#if defined(LL_PLAT_A)
MCNAPI int solveCubic(double* x, double a, double b, double c, double d);
#endif

#if defined(LL_PLAT_C)
MCNAPI int solveQuadratic(double* const x, double a, double b, double c);
#endif

#if defined(LL_PLAT_A)
MCNAPI int solveQuadratic(double* x, double a, double b, double c);
#endif

MCNAPI void generateMSDFAndSDF(
    ::msdfgen::Bitmap<::msdfgen::FloatRGBA>& output,
    ::msdfgen::Shape const&                  shape,
    double                                   range,
    ::msdfgen::Vector2 const&                scale,
    ::msdfgen::Vector2 const&                translate,
    double                                   edgeThreshold
);

MCNAPI void msdfErrorCorrection(::msdfgen::Bitmap<::msdfgen::FloatRGBA>& output, ::msdfgen::Vector2 const& threshold);

#if defined(LL_PLAT_C)
MCNAPI int ftConicTo(::FT_Vector_ const* control, ::FT_Vector_ const* to, void* user);

MCNAPI int ftCubicTo(::FT_Vector_ const* control1, ::FT_Vector_ const* control2, ::FT_Vector_ const* to, void* user);

MCNAPI int ftLineTo(::FT_Vector_ const* to, void* user);

MCNAPI int ftMoveTo(::FT_Vector_ const* to, void* user);
#endif

MCNAPI bool loadGlyph(::msdfgen::Shape& output, ::FT_FaceRec_* fontFace, int unicode, double* advance);

#if defined(LL_PLAT_A)
MCNAPI int solveCubicNormed(double* x, double a, double b, double c);

MCNAPI void generateMSDF(
    ::msdfgen::Bitmap<::msdfgen::FloatRGB>& output,
    ::msdfgen::Shape const&                 shape,
    double                                  range,
    ::msdfgen::Vector2 const&               scale,
    ::msdfgen::Vector2 const&               translate,
    double                                  edgeThreshold
);

MCNAPI void generateMSDF_legacy(
    ::msdfgen::Bitmap<::msdfgen::FloatRGB>& output,
    ::msdfgen::Shape const&                 shape,
    double                                  range,
    ::msdfgen::Vector2 const&               scale,
    ::msdfgen::Vector2 const&               translate,
    double                                  edgeThreshold
);

MCNAPI void generatePseudoSDF(
    ::msdfgen::Bitmap<float>& output,
    ::msdfgen::Shape const&   shape,
    double                    range,
    ::msdfgen::Vector2 const& scale,
    ::msdfgen::Vector2 const& translate
);

MCNAPI void generatePseudoSDF_legacy(
    ::msdfgen::Bitmap<float>& output,
    ::msdfgen::Shape const&   shape,
    double                    range,
    ::msdfgen::Vector2 const& scale,
    ::msdfgen::Vector2 const& translate
);

MCNAPI void generateSDF(
    ::msdfgen::Bitmap<float>& output,
    ::msdfgen::Shape const&   shape,
    double                    range,
    ::msdfgen::Vector2 const& scale,
    ::msdfgen::Vector2 const& translate
);

MCNAPI void generateSDF_legacy(
    ::msdfgen::Bitmap<float>& output,
    ::msdfgen::Shape const&   shape,
    double                    range,
    ::msdfgen::Vector2 const& scale,
    ::msdfgen::Vector2 const& translate
);

MCNAPI void msdfErrorCorrection(::msdfgen::Bitmap<::msdfgen::FloatRGB>& output, ::msdfgen::Vector2 const& threshold);

MCNAPI void deinitializeFreetype(::msdfgen::FreetypeHandle* library);

MCNAPI void destroyFont(::msdfgen::FontHandle* font);

MCNAPI int ftConicTo(::FT_Vector_ const* control, ::FT_Vector_ const* to, void* user);

MCNAPI int ftCubicTo(::FT_Vector_ const* control1, ::FT_Vector_ const* control2, ::FT_Vector_ const* to, void* user);

MCNAPI int ftLineTo(::FT_Vector_ const* to, void* user);

MCNAPI int ftMoveTo(::FT_Vector_ const* to, void* user);

MCNAPI bool getFontScale(double& output, ::msdfgen::FontHandle* font);

MCNAPI bool getFontWhitespaceWidth(double& spaceAdvance, double& tabAdvance, ::msdfgen::FontHandle* font);

MCNAPI bool getKerning(double& output, ::msdfgen::FontHandle* font, int unicode1, int unicode2);

MCNAPI ::msdfgen::FreetypeHandle* initializeFreetype();

MCNAPI ::msdfgen::FontHandle* loadFont(::msdfgen::FreetypeHandle* library, char const* filename);

MCNAPI bool loadGlyph(::msdfgen::Shape& output, ::msdfgen::FontHandle* font, int unicode, double* advance);
#endif
// NOLINTEND

} // namespace msdfgen
