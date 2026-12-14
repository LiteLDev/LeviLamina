#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/BaseCssProperty.h"
#include "mc/deps/shared_types/beta/data_drivenui/styling/BoxSizeBase.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Styling { struct CssParsingOptions; }
namespace SharedTypes::Beta::DataDrivenUI::Styling { struct BoxSize2D; }
namespace SharedTypes::Beta::DataDrivenUI::Styling { struct BoxSize4D; }
// clang-format on

namespace OreUI::Styling {

struct CssBoxSizeProperty : public ::OreUI::Styling::BaseCssProperty {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::Beta::DataDrivenUI::Styling::BoxSizeBase> mValue;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string convertToCss(
        ::OreUI::Styling::CssParsingOptions const& options,
        ::std::unordered_set<::std::string>&       addedProperties
    ) /*override*/;

    virtual ~CssBoxSizeProperty() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CssBoxSizeProperty(
        ::std::string const&,
        ::std::optional<::std::variant<
            ::SharedTypes::Beta::DataDrivenUI::Styling::BoxSize2D,
            ::SharedTypes::Beta::DataDrivenUI::Styling::BoxSize4D>>&
    );

    CssBoxSizeProperty(
        ::std::string const&,
        ::std::variant<
            ::SharedTypes::Beta::DataDrivenUI::Styling::BoxSize2D,
            ::SharedTypes::Beta::DataDrivenUI::Styling::BoxSize4D>&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CssBoxSizeProperty();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string $convertToCss(
        ::OreUI::Styling::CssParsingOptions const& options,
        ::std::unordered_set<::std::string>&       addedProperties
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI::Styling
