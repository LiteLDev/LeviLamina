#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/BaseCssProperty.h"
#include "mc/deps/shared_types/beta/data_drivenui/styling/BorderImageRepeatType.h"
#include "mc/deps/shared_types/util/FileReference.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Styling { struct CssParsingOptions; }
// clang-format on

namespace OreUI::Styling {

struct CssBackgroundTextureProperty : public ::OreUI::Styling::BaseCssProperty {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(32, 40)>                                     mFilePath;
    ::std::array<int, 2>                                                               mBaseSize;
    ::std::array<int, 4>                                                               mNinesliceSize;
    ::std::optional<::SharedTypes::Beta::DataDrivenUI::Styling::BorderImageRepeatType> mBorderImageRepeatTopBottom;
    ::std::optional<::SharedTypes::Beta::DataDrivenUI::Styling::BorderImageRepeatType> mBorderImageRepeatRightLeft;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string convertToCss(
        ::OreUI::Styling::CssParsingOptions const& options,
        ::std::unordered_set<::std::string>&       addedProperties
    ) /*override*/;

    virtual ~CssBackgroundTextureProperty() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CssBackgroundTextureProperty(
        ::std::string const&                                                         propertyName,
        ::std::optional<::SharedTypes::FileReference<(::SharedTypes::AssetType)21>>& filePath
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CssBackgroundTextureProperty(
        ::std::string const&,
        ::std::optional<::SharedTypes::FileReference<(::SharedTypes::AssetType)21>>&,
        ::std::optional<::SharedTypes::Beta::DataDrivenUI::Styling::BorderImageRepeatType>&,
        ::std::optional<::SharedTypes::Beta::DataDrivenUI::Styling::BorderImageRepeatType>&
    );

    CssBackgroundTextureProperty(
        ::std::string const&,
        ::SharedTypes::FileReference<(::SharedTypes::AssetType)21>&,
        ::std::optional<::SharedTypes::Beta::DataDrivenUI::Styling::BorderImageRepeatType>&,
        ::std::optional<::SharedTypes::Beta::DataDrivenUI::Styling::BorderImageRepeatType>&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CssBackgroundTextureProperty();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&                                                         propertyName,
        ::std::optional<::SharedTypes::FileReference<(::SharedTypes::AssetType)21>>& filePath
    );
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
