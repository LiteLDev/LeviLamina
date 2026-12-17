#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/FacetPlayerAchievementData.h"
#include "mc/client/social/manual_achievement_tracking/TrackedSetting.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
class Option;
namespace OreUI { class IResourceAllowList; }
namespace OreUI { struct FacetAchievementData; }
namespace Social { class User; }
namespace persona { class AchievementOfferCollectionManager; }
// clang-format on

namespace OreUI {

class AchievementsFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::AchievementsFacet> {
public:
    // AchievementsFacet inner types define
    enum class AchievementFacetStatus : uchar {
        LOADING = 0,
        LOADED  = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::std::shared_ptr<::Social::User>()>       mUserProvider;
    ::gsl::not_null<::Option*>                                 mManualTrackingOption;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    ::OreUI::AchievementsFacet::AchievementFacetStatus         mStatus;
    ::OreUI::FacetPlayerAchievementData                        mFacetPlayerAchievementData;
    ::brstd::flat_map<
        ::std::string,
        ::ManualAchievementTracking::TrackedSetting,
        ::std::less<::std::string>,
        ::std::vector<::std::string>,
        ::std::vector<::ManualAchievementTracking::TrackedSetting>>
                                                  mTrackedSettings;
    bool                                          mNeedToUpdateAchievementData;
    ::Bedrock::PubSub::Subscription               mTrackingOptionSubscription;
    int                                           mAchievementUpdateListenerToken;
    ::persona::AchievementOfferCollectionManager& mAchievementOfferCollectionManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AchievementsFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AchievementsFacet(
        ::std::function<::std::shared_ptr<::Social::User>()>              userProvider,
        ::persona::AchievementOfferCollectionManager&                     achievementOfferCollectionManager,
        ::gsl::not_null<::Option*>                                        manualTrackingOption,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> const& resourceAllowList
    );

    MCNAPI void _refreshPersona(::OreUI::FacetAchievementData& facetAchievement) const;

    MCNAPI ::OreUI::FacetPlayerAchievementData const& getFacetPlayerAchievementData() const;

    MCNAPI ::OreUI::AchievementsFacet::AchievementFacetStatus getStatus() const;

    MCNAPI void setTrackedStatus(::std::string const& achievementId, bool tracked);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AchievementsFacet& operator=(AchievementsFacet const&);
    AchievementsFacet();
    AchievementsFacet(AchievementsFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[21]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<::std::shared_ptr<::Social::User>()>              userProvider,
        ::persona::AchievementOfferCollectionManager&                     achievementOfferCollectionManager,
        ::gsl::not_null<::Option*>                                        manualTrackingOption,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> const& resourceAllowList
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
