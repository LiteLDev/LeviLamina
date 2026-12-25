#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/PageableTilesObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct TileListFab; }
namespace OreUI { class LocalizedStringObject; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class TileListFabObject : public ::OreUI::PropertyObject<::OreUI::TileListFabObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::PageableTilesObject                      mPageableTiles;
    ::std::unique_ptr<::OreUI::LocalizedStringObject> mTitle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TileListFabObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TileListFabObject(::OreUI::Detail::IPropertyObject*, ::Bedrock::Services::layout::model::TileListFab const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TileListFabObject();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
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
