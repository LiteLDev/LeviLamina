#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IDataDrivenUIRepository;
#if defined(LL_PLAT_C)
namespace OreUI::Styling { struct CssBackgroundTextureProperty; }
namespace OreUI::Styling { struct CssBoxSizeProperty; }
namespace OreUI::Styling { struct CssColorProperty; }
namespace OreUI::Styling { struct CssPanelTextShadowProperty; }
#endif
namespace OreUI::Styling { struct CssParsingOptions; }
#if defined(LL_PLAT_C)
namespace OreUI::Styling { struct CssPrimitiveProperty; }
namespace OreUI::Styling { struct CssRemProperty; }
#endif
namespace SharedTypes::Beta::DataDrivenUI::Styling { struct Style; }
// clang-format on

namespace OreUI::Styling {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::string
generateStyles(::IDataDrivenUIRepository& dataDrivenUIRepository, ::OreUI::Styling::CssParsingOptions const& options);

MCNAPI ::std::vector<::std::variant<
    ::OreUI::Styling::CssBackgroundTextureProperty,
    ::OreUI::Styling::CssBoxSizeProperty,
    ::OreUI::Styling::CssColorProperty,
    ::OreUI::Styling::CssPrimitiveProperty,
    ::OreUI::Styling::CssPanelTextShadowProperty,
    ::OreUI::Styling::CssRemProperty>>
getStyleCssProperties(::SharedTypes::Beta::DataDrivenUI::Styling::Style& style);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string styleToCss(
    ::IDataDrivenUIRepository&                         dataDrivenUIRepository,
    ::SharedTypes::Beta::DataDrivenUI::Styling::Style& style,
    ::OreUI::Styling::CssParsingOptions const&         options
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::unordered_map<::std::string, ::std::string> const& BASE_LINE_VALUES();
#endif
// NOLINTEND

} // namespace OreUI::Styling
