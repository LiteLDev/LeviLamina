#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_21_130::DataDrivenUI { struct ContainerSlot; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct ContextList; }
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_130::DataDrivenUI {

// functions
// NOLINTBEGIN
MCNAPI void bindComponentTypeType(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_A)
MCNAPI bool operator==(
    ::std::variant<
        ::SharedTypes::v1_21_130::DataDrivenUI::ContainerSlot,
        ::SharedTypes::v1_21_130::DataDrivenUI::ContextList> const& lhs,
    ::std::variant<
        ::SharedTypes::v1_21_130::DataDrivenUI::ContainerSlot,
        ::SharedTypes::v1_21_130::DataDrivenUI::ContextList> const& rhs
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::string_view const& COMPONENT_FIELD_NAME();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[26]> ContainerFixedGridLayoutName();

MCNAPI ::std::add_lvalue_reference_t<char const[17]> ContainerLayoutName();

MCNAPI ::std::add_lvalue_reference_t<char const[15]> ContainerSlotName();

MCNAPI ::std::add_lvalue_reference_t<char const[20]> ContainerTextFieldName();

MCNAPI ::std::add_lvalue_reference_t<char const[13]> ContextListName();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> ContextName();

MCNAPI ::std::add_lvalue_reference_t<char const[15]> ExtensionPointName();

MCNAPI ::std::add_lvalue_reference_t<char const[12]> FormButtonName();

MCNAPI ::std::add_lvalue_reference_t<char const[17]> FormCloseButtonName();

MCNAPI ::std::add_lvalue_reference_t<char const[13]> FormDividerName();

MCNAPI ::std::add_lvalue_reference_t<char const[14]> FormDropdownName();

MCNAPI ::std::add_lvalue_reference_t<char const[21]> FormHorizontalStackName();

MCNAPI ::std::add_lvalue_reference_t<char const[11]> FormImageName();

MCNAPI ::std::add_lvalue_reference_t<char const[11]> FormPanelName();

MCNAPI ::std::add_lvalue_reference_t<char const[16]> FormScrollViewName();

MCNAPI ::std::add_lvalue_reference_t<char const[12]> FormSliderName();

MCNAPI ::std::add_lvalue_reference_t<char const[13]> FormSpacingName();

MCNAPI ::std::add_lvalue_reference_t<char const[12]> FormSwitchName();

MCNAPI ::std::add_lvalue_reference_t<char const[15]> FormTextFieldName();

MCNAPI ::std::add_lvalue_reference_t<char const[10]> FormTextName();

MCNAPI ::std::add_lvalue_reference_t<char const[18]> PanelCloseButtonName();

MCNAPI ::std::add_lvalue_reference_t<char const[17]> PanelDecorationName();

MCNAPI ::std::add_lvalue_reference_t<char const[6]> PanelName();

MCNAPI ::std::add_lvalue_reference_t<char const[14]> PanelSpacingName();

MCNAPI ::std::add_lvalue_reference_t<char const[11]> PanelTextName();

MCNAPI ::std::add_lvalue_reference_t<char const[21]> ScrollableGridLayoutName();

MCNAPI ::std::add_lvalue_reference_t<char const[11]> VisibilityName();
// NOLINTEND

} // namespace SharedTypes::v1_21_130::DataDrivenUI
