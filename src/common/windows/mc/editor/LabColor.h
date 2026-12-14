#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
namespace mce { class Color; }
#endif
// clang-format on

namespace Editor::Colors {

class LabColor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk1361a4;
    ::ll::UntypedStorage<4, 4> mUnk783550;
    ::ll::UntypedStorage<4, 4> mUnk5fe97f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI float ciede2000DeltaE(::Editor::Colors::LabColor const& rhs) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LabColor() = default;

    LabColor(float, float, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LabColor& operator=(LabColor const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::Editor::Colors::LabColor fromLinearRGB(::mce::Color const& linearRgb);

    MCNAPI static ::Editor::Colors::LabColor fromsRGB(::mce::Color const& srgb);
#endif
    // NOLINTEND
};

} // namespace Editor::Colors
