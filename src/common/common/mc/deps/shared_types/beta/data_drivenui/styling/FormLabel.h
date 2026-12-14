#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/Color255RGB.h"
#include "mc/deps/shared_types/shared_types/Color255RGBA.h"

namespace SharedTypes::Beta::DataDrivenUI::Styling {

struct FormLabel {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::SharedTypes::Color255RGBA, ::SharedTypes::Color255RGB> mColor;
    bool                                                                    mShadow;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::Beta::DataDrivenUI::Styling
