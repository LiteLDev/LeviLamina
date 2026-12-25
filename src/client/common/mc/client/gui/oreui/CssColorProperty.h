#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/BaseCssProperty.h"
#include "mc/detail/ColorBase.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Styling { struct CssParsingOptions; }
namespace SharedTypes { struct Color255RGB; }
namespace SharedTypes { struct Color255RGBA; }
// clang-format on

namespace OreUI::Styling {

struct CssColorProperty : public ::OreUI::Styling::BaseCssProperty {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::Detail::ColorBase> mValue;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string convertToCss(
        ::OreUI::Styling::CssParsingOptions const& options,
        ::std::unordered_set<::std::string>&       addedProperties
    ) /*override*/;

    virtual ~CssColorProperty() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI CssColorProperty(
        ::std::string const&                                                     propertyName,
        ::std::variant<::SharedTypes::Color255RGBA, ::SharedTypes::Color255RGB>& value
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CssColorProperty(
        ::std::string const&,
        ::std::optional<::std::variant<::SharedTypes::Color255RGBA, ::SharedTypes::Color255RGB>>&
    );

#if defined(LL_PLAT_A)
    CssColorProperty(
        ::std::string const&                                                     propertyName,
        ::std::variant<::SharedTypes::Color255RGBA, ::SharedTypes::Color255RGB>& value
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CssColorProperty();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::string const&                                                     propertyName,
        ::std::variant<::SharedTypes::Color255RGBA, ::SharedTypes::Color255RGB>& value
    );
#endif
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
