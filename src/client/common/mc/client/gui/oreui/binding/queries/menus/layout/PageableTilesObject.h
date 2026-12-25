#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/TileObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct PageableTiles; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class PageableTilesObject : public ::OreUI::PropertyObject<::OreUI::PageableTilesObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::PropertyVector<::OreUI::TileObject, ::OreUI::TileObject>                 mTiles;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mContinuationToken;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PageableTilesObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PageableTilesObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::PageableTiles const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PageableTilesObject();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
