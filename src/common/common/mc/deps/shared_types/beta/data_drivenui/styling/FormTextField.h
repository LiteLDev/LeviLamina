#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/Color255RGB.h"
#include "mc/deps/shared_types/shared_types/Color255RGBA.h"
#include "mc/deps/shared_types/util/FileReference.h"

namespace SharedTypes::Beta::DataDrivenUI::Styling {

struct FormTextField {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::SharedTypes::Color255RGBA, ::SharedTypes::Color255RGB>     mColor;
    ::std::variant<::SharedTypes::Color255RGBA, ::SharedTypes::Color255RGB>     mCaretColor;
    ::std::variant<::SharedTypes::Color255RGBA, ::SharedTypes::Color255RGB>     mSelectionBackgroundColor;
    ::std::variant<::SharedTypes::Color255RGBA, ::SharedTypes::Color255RGB>     mColorDisabled;
    ::std::optional<::SharedTypes::FileReference<(::SharedTypes::AssetType)21>> mDefaultImage;
    ::std::optional<::SharedTypes::FileReference<(::SharedTypes::AssetType)21>> mHoveredImage;
    ::std::optional<::SharedTypes::FileReference<(::SharedTypes::AssetType)21>> mDisabledImage;
    ::std::optional<::SharedTypes::FileReference<(::SharedTypes::AssetType)21>> mFocusedImage;
    ::std::optional<::SharedTypes::FileReference<(::SharedTypes::AssetType)21>> mPanelImage;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::Beta::DataDrivenUI::Styling
