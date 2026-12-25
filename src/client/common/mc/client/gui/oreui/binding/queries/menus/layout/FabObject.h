#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/RefreshPolicyObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct ClientDrivenMarketplaceBannerFab; }
namespace Bedrock::Services::layout::model { struct ClientDrivenRealmsUpsellBannerFab; }
namespace Bedrock::Services::layout::model { struct ClientDrivenRecentlyPlayedFab; }
namespace Bedrock::Services::layout::model { struct ExperienceFab; }
namespace Bedrock::Services::layout::model { struct ExperienceListFab; }
namespace Bedrock::Services::layout::model { struct ExperiencePdpFab; }
namespace Bedrock::Services::layout::model { struct FabBase; }
namespace Bedrock::Services::layout::model { struct LanWorldListFab; }
namespace Bedrock::Services::layout::model { struct SimpleAnnouncementFab; }
namespace Bedrock::Services::layout::model { struct SimpleCalloutBannerFab; }
namespace Bedrock::Services::layout::model { struct StandardMarketplaceItemListFab; }
namespace Bedrock::Services::layout::model { struct StandardMarketplaceSearchBarFab; }
namespace Bedrock::Services::layout::model { struct TileListFab; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class FabObject : public ::OreUI::PropertyObject<::OreUI::FabObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::string, ::std::string>                                   mId;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mType;
    ::OreUI::RefreshPolicyObject                                                      mRefreshPolicy;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mVariant;
    ::std::unique_ptr<::OreUI::Detail::IPropertyObject>                               mDerivedFab;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FabObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FabObject(
        ::std::string const&                               name,
        ::OreUI::Detail::IPropertyObject*                  parent,
        ::Bedrock::Services::layout::model::FabBase const& fab
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FabObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::ClientDrivenMarketplaceBannerFab const&
    );

    FabObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::ClientDrivenRealmsUpsellBannerFab const&
    );

    FabObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::ClientDrivenRecentlyPlayedFab const&
    );

    FabObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::ExperienceFab const&
    );

    FabObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::ExperienceListFab const&
    );

    FabObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::ExperiencePdpFab const&
    );

    FabObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::LanWorldListFab const&
    );

    FabObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::SimpleAnnouncementFab const&
    );

    FabObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::SimpleCalloutBannerFab const&
    );

    FabObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::StandardMarketplaceItemListFab const&
    );

    FabObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::StandardMarketplaceSearchBarFab const&
    );

    FabObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::TileListFab const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FabObject();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&                               name,
        ::OreUI::Detail::IPropertyObject*                  parent,
        ::Bedrock::Services::layout::model::FabBase const& fab
    );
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
