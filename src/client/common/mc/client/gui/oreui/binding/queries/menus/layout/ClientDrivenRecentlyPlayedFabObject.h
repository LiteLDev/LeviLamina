#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/LocalizedStringObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct ClientDrivenRecentlyPlayedFab; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class ClientDrivenRecentlyPlayedFabObject
: public ::OreUI::PropertyObject<::OreUI::ClientDrivenRecentlyPlayedFabObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::LocalizedStringObject mTitle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ClientDrivenRecentlyPlayedFabObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientDrivenRecentlyPlayedFabObject(
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::ClientDrivenRecentlyPlayedFab const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientDrivenRecentlyPlayedFabObject();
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
