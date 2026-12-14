#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/BaseCssProperty.h"
#include "mc/client/gui/oreui/CssPrimitivePropertyOptions.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Styling { struct CssParsingOptions; }
// clang-format on

namespace OreUI::Styling {

struct CssPrimitiveProperty : public ::OreUI::Styling::BaseCssProperty {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::std::optional<int>, ::std::optional<float>, ::std::optional<::std::string>, ::std::optional<bool>>
                                                  mValue;
    ::OreUI::Styling::CssPrimitivePropertyOptions mOptions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string convertToCss(
        ::OreUI::Styling::CssParsingOptions const& options,
        ::std::unordered_set<::std::string>&       addedProperties
    ) /*override*/;

    virtual ~CssPrimitiveProperty() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CssPrimitiveProperty(
        ::std::string const&,
        ::std::variant<
            ::std::optional<int>,
            ::std::optional<float>,
            ::std::optional<::std::string>,
            ::std::optional<bool>> const&,
        ::OreUI::Styling::CssPrimitivePropertyOptions
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CssPrimitiveProperty();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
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
