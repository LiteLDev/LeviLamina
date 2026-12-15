#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class Color; }
// clang-format on

namespace persona::color {

class ColorInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 16> mUnkb51ec3;
    ::ll::UntypedStorage<8, 8>  mUnk51d530;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ColorInfo(::mce::Color color, uint64 colorChannel);

    MCNAPI ::mce::Color getColor() const;

    MCNAPI uint64 getColorChannel() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ColorInfo(::mce::Color color, uint64 colorChannel);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ColorInfo& operator=(ColorInfo const&);
    ColorInfo();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::mce::Color color, uint64 colorChannel);
#endif
    // NOLINTEND
};

} // namespace persona::color
