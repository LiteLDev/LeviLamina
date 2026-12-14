#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/beta/data_drivenui/styling/BorderImageRepeatType.h"
#include "mc/deps/shared_types/beta/data_drivenui/styling/BoxSize2D.h"
#include "mc/deps/shared_types/beta/data_drivenui/styling/BoxSize4D.h"

namespace SharedTypes::Beta::DataDrivenUI::Styling {

struct FormPanel {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::variant<
        ::SharedTypes::Beta::DataDrivenUI::Styling::BoxSize2D,
        ::SharedTypes::Beta::DataDrivenUI::Styling::BoxSize4D>>
                                                                                       mPadding;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>                                     mImage;
    ::std::optional<::SharedTypes::Beta::DataDrivenUI::Styling::BorderImageRepeatType> mImageRepeatTopBottom;
    ::std::optional<::SharedTypes::Beta::DataDrivenUI::Styling::BorderImageRepeatType> mImageRepeatRightLeft;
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
