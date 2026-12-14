#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/FacetTaskState.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/ThirdPartyServersStatus.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/NetworkWorldData.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#if defined(LL_PLAT_A)
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/client/world/WorldPingStatus.h"
#include "mc/deps/core/file/Path.h"
#include "mc/deps/core/file/PathBuffer.h"
#endif
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class IAppPlatform;
namespace OreUI { class IResourceAllowList; }
namespace World { class ThirdPartyWorldList; }
// clang-format on

namespace OreUI {

class ThirdPartyWorldListFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::ThirdPartyWorldListFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::World::ThirdPartyWorldList&                              mThirdPartyWorldList;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    ::Bedrock::PubSub::Subscription                            mThirdpartyListSubscription;
    ::OreUI::ThirdPartyServersStatus                           mThirdPartyServersStatus;
    ::std::vector<::OreUI::NetworkWorldData>                   mFeaturedWorldData;
    ::std::vector<::OreUI::NetworkWorldData>                   mCreatorWorldData;
    ::ll::UntypedStorage<4, 12>                                mFetchThirdPartyWorldTask;
    bool                                                       mIsDirty;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~ThirdPartyWorldListFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ThirdPartyWorldListFacet(
        ::World::ThirdPartyWorldList&                              thirdPartyWorldList,
        ::Bedrock::NonOwnerPointer<::IAppPlatform> const&          appPlatform,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );

    MCNAPI void _onWorldListUpdated();

    MCNAPI void _refresh();

    MCNAPI ::std::vector<::OreUI::NetworkWorldData> const& getCreatorWorlds() const;

    MCNAPI ::std::vector<::OreUI::NetworkWorldData> const& getFeaturedWorlds() const;

    MCNAPI ::OreUI::FacetTaskState const getFetchThirdPartyWorldsTaskState() const;

    MCNAPI ::OreUI::ThirdPartyServersStatus const getThirdPartyServersStatus() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThirdPartyWorldListFacet& operator=(ThirdPartyWorldListFacet const&);
    ThirdPartyWorldListFacet();
    ThirdPartyWorldListFacet(ThirdPartyWorldListFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[28]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::World::ThirdPartyWorldList&                              thirdPartyWorldList,
        ::Bedrock::NonOwnerPointer<::IAppPlatform> const&          appPlatform,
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
