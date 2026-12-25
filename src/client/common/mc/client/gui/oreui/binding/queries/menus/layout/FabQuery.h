#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/FetchStatus.h"
#include "mc/deps/core/threading/SharedAsync.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class ILocalHydratingLayoutServiceCache;
#if defined(LL_PLAT_C)
namespace Bedrock::Services { template <typename T0, auto T1> struct Discriminated; }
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
#endif
namespace OreUI { class FabObject; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class FabQuery : public ::OreUI::QueryBase<::OreUI::FabQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::OreUI::FetchStatus, ::OreUI::FetchStatus>      mFetchStatus;
    ::std::unique_ptr<::OreUI::FabObject>                              mFab;
    ::Bedrock::NotNullNonOwnerPtr<::ILocalHydratingLayoutServiceCache> mLocalHydratingLayoutServiceCache;
    ::TaskGroup                                                        mTaskGroup;
    ::Bedrock::Threading::SharedAsync<void>                            mFetchTask;
    ::Bedrock::PubSub::Subscription                                    mRefreshSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FabQuery() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FabQuery(::OreUI::GameDependencies const& game, ::std::string const& fabId);
#endif

    MCNAPI FabQuery(
        ::Bedrock::NotNullNonOwnerPtr<::ILocalHydratingLayoutServiceCache> localHydratingLayoutServiceCache,
        ::std::string const&                                               fabId
    );

    MCNAPI void _continueFab(::std::string const& fabId, ::std::string const& continuationToken);

    MCNAPI void _fetchFab(::std::string const& fabId);

#if defined(LL_PLAT_C)
    MCNAPI void _publishFab(
        ::std::variant<::std::variant<
            ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::FabBase, 0>,
            ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::ExperienceFab, 1>,
            ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::ExperienceListFab, 2>,
            ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::ClientDrivenRecentlyPlayedFab, 3>,
            ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::SimpleCalloutBannerFab, 4>,
            ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::LanWorldListFab, 5>,
            ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::TileListFab, 6>,
            ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::ClientDrivenMarketplaceBannerFab, 7>,
            ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::ExperiencePdpFab, 8>,
            ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::SimpleAnnouncementFab, 9>,
            ::Bedrock::Services::
                Discriminated<::Bedrock::Services::layout::model::ClientDrivenRealmsUpsellBannerFab, 10>,
            ::Bedrock::Services::Discriminated<::Bedrock::Services::layout::model::StandardMarketplaceItemListFab, 11>,
            ::Bedrock::Services::
                Discriminated<::Bedrock::Services::layout::model::StandardMarketplaceSearchBarFab, 12>>> const& fab
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FabQuery(::OreUI::GameDependencies const& game, ::std::string const& fabId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FabQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::std::string const& fabId);
#endif

    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::ILocalHydratingLayoutServiceCache> localHydratingLayoutServiceCache,
        ::std::string const&                                               fabId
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
