#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_20_80 { struct ColorExpr; }
// clang-format on

namespace SharedTypes::v1_20_80 {

struct ColorGradient {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::vector<::SharedTypes::v1_20_80::ColorExpr>>     mColorArray;
    ::std::optional<::std::map<float, ::SharedTypes::v1_20_80::ColorExpr>> mColorMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_20_80::ColorGradient const&) const;

    MCNAPI ColorGradient(::SharedTypes::v1_20_80::ColorGradient const&);

    MCNAPI ColorGradient(::SharedTypes::v1_20_80::ColorGradient&&);

    MCNAPI ~ColorGradient();

    MCNAPI ::SharedTypes::v1_20_80::ColorGradient& operator=(::SharedTypes::v1_20_80::ColorGradient&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ColorGradient& operator=(ColorGradient const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::ColorGradient const&);

    MCNAPI void* $constructor(::SharedTypes::v1_20_80::ColorGradient&&);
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

} // namespace SharedTypes::v1_20_80
