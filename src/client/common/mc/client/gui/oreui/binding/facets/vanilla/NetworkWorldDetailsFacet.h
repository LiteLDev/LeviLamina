#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/NetworkWorldActivity.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/NetworkWorldDetails.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/NetworkWorldType.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/client/world/WorldPingStatus.h"
#include "mc/deps/core/file/Path.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IResourceAllowList; }
namespace World { class ExternalServerWorldList; }
namespace World { class ThirdPartyWorldList; }
// clang-format on

namespace OreUI {

class NetworkWorldDetailsFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::NetworkWorldDetailsFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::World::ThirdPartyWorldList&                              mThirdPartyWorldList;
    ::World::ExternalServerWorldList&                          mExternalServerWorldList;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    ::Bedrock::PubSub::Subscription                            mThirdpartyListSubscription;
    ::Bedrock::PubSub::Subscription                            mExternalListSubscription;
    ::OreUI::NetworkWorldDetails                               mCurrentNetworkWorldDetails;
    ::std::string                                              mCurrentNetworkWorldId;
    bool                                                       mIsDirty;
    bool                                                       mHasLoadedDetails;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~NetworkWorldDetailsFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NetworkWorldDetailsFacet(
        ::World::ThirdPartyWorldList&                              thirdPartyWorldList,
        ::World::ExternalServerWorldList&                          externalServerWorldList,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );

    MCNAPI void _onWorldListUpdated();

    MCNAPI ::OreUI::NetworkWorldDetails const& getCurrentNetworkWorldDetails() const;

    MCNAPI bool hasLoadedDetails() const;

#if defined(LL_PLAT_C)
    MCNAPI void loadNetworkWorldDetails(::std::string const& id, ::OreUI::NetworkWorldType worldType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void loadNetworkWorldDetails(::std::string const& id, ::OreUI::NetworkWorldType const worldType);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkWorldDetailsFacet& operator=(NetworkWorldDetailsFacet const&);
    NetworkWorldDetailsFacet();
    NetworkWorldDetailsFacet(NetworkWorldDetailsFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[28]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::World::ThirdPartyWorldList&                              thirdPartyWorldList,
        ::World::ExternalServerWorldList&                          externalServerWorldList,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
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
    MCNAPI bool $update();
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
