#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/actor/PaletteColor.h"
#endif

// auto generated forward declare list
// clang-format off
namespace mce { class Color; }
// clang-format on

class Palette {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::SharedTypes::Legacy::PaletteColor fromByte(uchar id);

    MCNAPI static ::mce::Color const& getColor(::SharedTypes::Legacy::PaletteColor id);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::mce::Color const& MAGENTA();

    MCNAPI static ::mce::Color const& PURPLE();
#endif

    MCNAPI static ::mce::Color const& WHITE();
    // NOLINTEND
};
