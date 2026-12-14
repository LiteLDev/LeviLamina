#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/Color255RGB.h"
#include "mc/deps/shared_types/shared_types/Color255RGBA.h"

namespace SharedTypes::Beta::DataDrivenUI::Styling {

struct FormTextField {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::SharedTypes::Color255RGBA, ::SharedTypes::Color255RGB> mColor;
    ::std::variant<::SharedTypes::Color255RGBA, ::SharedTypes::Color255RGB> mCaretColor;
    ::std::variant<::SharedTypes::Color255RGBA, ::SharedTypes::Color255RGB> mSelectionBackgroundColor;
    ::std::variant<::SharedTypes::Color255RGBA, ::SharedTypes::Color255RGB> mColorDisabled;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>                          mDefaultImage;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>                          mHoveredImage;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>                          mDisabledImage;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>                          mFocusedImage;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>                          mPanelImage;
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
