#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/AchievementsFacet.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/FacetPlayerAchievementData.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/identity/XUID.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IResourceAllowList; }
namespace Social { class IUserManager; }
namespace Social { class XboxLiveUserAchievements; }
namespace persona { class AchievementOfferCollectionManager; }
// clang-format on

namespace OreUI {

class PlayerAchievementsFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::PlayerAchievementsFacet> {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                        mDirty;
    ::std::optional<::Social::XUID>                             mXuid;
    ::OreUI::AchievementsFacet::AchievementFacetStatus          mStatus;
    ::OreUI::FacetPlayerAchievementData                         mData;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>  mResourceAllowList;
    int                                                         mAchievementUpdateListenerToken;
    ::std::shared_ptr<::Social::XboxLiveUserAchievements>       mAchievements;
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const mUserManager;
    ::persona::AchievementOfferCollectionManager&               mAchievementOfferCollectionManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerAchievementsFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI PlayerAchievementsFacet(
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>      userManager,
        ::persona::AchievementOfferCollectionManager&              achievementOfferCollectionManager
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI PlayerAchievementsFacet(
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>  resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const userManager,
        ::persona::AchievementOfferCollectionManager&               achievementOfferCollectionManager
    );
#endif

    MCNAPI ::OreUI::FacetPlayerAchievementData const& getData();

    MCNAPI ::OreUI::AchievementsFacet::AchievementFacetStatus const& getStatus();

    MCNAPI void load(::std::string const& id);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerAchievementsFacet& operator=(PlayerAchievementsFacet const&);
    PlayerAchievementsFacet();
    PlayerAchievementsFacet(PlayerAchievementsFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[27]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>      userManager,
        ::persona::AchievementOfferCollectionManager&              achievementOfferCollectionManager
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>  resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const userManager,
        ::persona::AchievementOfferCollectionManager&               achievementOfferCollectionManager
    );
#endif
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
