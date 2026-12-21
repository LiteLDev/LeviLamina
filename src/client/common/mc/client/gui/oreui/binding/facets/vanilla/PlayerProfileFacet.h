#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/PartyPresence.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/SocialPresence.h"
#include "mc/client/gui/oreui/interface/ProfileImageState.h"
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/client/gui/oreui/resources/AllowListProfileImage.h"
#include "mc/client/gui/oreui/resources/AllowListQRCode.h"
#include "mc/client/social/PlayerProfileData.h"
#include "mc/client/social/PlayerProfileState.h"
#include "mc/client/social/RelationToCurrentUser.h"
#include "mc/client/social/RelationshipStatus.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IResourceAllowList; }
namespace Parties { class IPartyProvider; }
namespace Social { class IUserManager; }
namespace Social { class MultiplayerServiceManager; }
namespace Social { class ProfileSystem; }
namespace Social { struct PlayerProfile; }
// clang-format on

namespace OreUI {

class PlayerProfileFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::PlayerProfileFacet> {
public:
    // PlayerProfileFacet inner types declare
    // clang-format off
    struct PlayerProfileDataWrapper;
    struct PlayerProfileWrapper;
    // clang-format on

    // PlayerProfileFacet inner types define
    struct PlayerProfileDataWrapper {
    public:
        // member variables
        // NOLINTBEGIN
        ::Social::PlayerProfileData     playerProfileData;
        ::OreUI::AllowListProfileImage  profileImage;
        ::OreUI::AllowListPath          platformProfilePic;
        ::OreUI::AllowListProfileImage  avatar;
        ::OreUI::ProfileImageState      avatarState;
        ::OreUI::AllowListQRCode        qrCode;
        ::Bedrock::PubSub::Subscription profileSubscription;
        bool                            isInSameGame;
        ::OreUI::PartyPresence          partyPresence;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI PlayerProfileDataWrapper(::OreUI::PlayerProfileFacet::PlayerProfileDataWrapper&&);
#endif

        MCNAPI ~PlayerProfileDataWrapper();

        MCNAPI ::RelationshipStatus favoriteStatus() const;

        MCNAPI ::std::string const& getOfflineName() const;

        MCNAPI ::OreUI::PartyPresence getPartyPresence() const;

        MCNAPI ::std::string const& getPlatformId() const;

        MCNAPI ::std::string const& getPlatformName() const;

        MCNAPI ::std::string const& getPlayingOnRealmId() const;

        MCNAPI ::std::string const& getPlayingOnServerId() const;

        MCNAPI ::OreUI::SocialPresence getPresence() const;

        MCNAPI ::std::string const& getPresenceMessage() const;

        MCNAPI ::std::string const& getRealName() const;

        MCNAPI ::Social::RelationToCurrentUser getRelationship() const;

        MCNAPI ::std::string const& getTitleName() const;

        MCNAPI ::std::string const& getUrl() const;

        MCNAPI ::std::string const& getXblName() const;

        MCNAPI ::std::string const& getXuid() const;

        MCNAPI bool isBlocked() const;

        MCNAPI bool isMuted() const;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        PlayerProfileDataWrapper& operator=(PlayerProfileDataWrapper const&);
        PlayerProfileDataWrapper();
        PlayerProfileDataWrapper(PlayerProfileDataWrapper const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::OreUI::PlayerProfileFacet::PlayerProfileDataWrapper&&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct PlayerProfileWrapper {
    public:
        // member variables
        // NOLINTBEGIN
        ::Social::PlayerProfileState                          state;
        ::OreUI::PlayerProfileFacet::PlayerProfileDataWrapper data;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PlayerProfileWrapper(::Social::PlayerProfileState, ::OreUI::PlayerProfileFacet::PlayerProfileDataWrapper&&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PlayerProfileWrapper();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                                               mDirty;
    bool                                                               mImagesDirty;
    bool                                                               mHasOfflineProfile;
    ::std::vector<::OreUI::PlayerProfileFacet::PlayerProfileWrapper>   mTrackedProfiles;
    ::std::shared_ptr<::Social::ProfileSystem>                         mProfileSystem;
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>              mUserManager;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>         mResourceAllowList;
    ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> mMultiplayerServiceManager;
    ::Bedrock::PubSub::Subscription                                    mCurrentUserSignInSubscription;
    ::Bedrock::PubSub::Subscription                                    mAsyncImageSubscriber;
    ::Bedrock::PubSub::Subscription                                    mImageUpdatedSubscriber;
    ::Bedrock::PubSub::Subscription                                    mBuildGameListSubscription;
    ::Bedrock::PubSub::Subscription                                    mPartySubscription;
    ::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>              mPartyProvider;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerProfileFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerProfileFacet(
        ::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>              partyProvider,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>              userManager,
        ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> multiplayerServiceManager,
        ::std::shared_ptr<::Social::ProfileSystem>                         profileSystem,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>         resourceAllowList
    );

    MCNAPI void _subscribeToProfile(::std::string const& xuid, ::std::string const& platformId, bool refetchIfFound);

    MCNAPI ::OreUI::PlayerProfileFacet::PlayerProfileWrapper&
    _updateTrackedProfile(::Social::PlayerProfile const& playerProfile);

    MCNAPI ::std::vector<::OreUI::PlayerProfileFacet::PlayerProfileWrapper> const& getTrackedProfiles() const;

    MCNAPI void refetchProfile(::std::string const& xuid, ::std::string const& platformId);

    MCNAPI void subscribeToOrRefetchProfile(::std::string const& xuid, ::std::string const& platformId);

    MCNAPI void subscribeToProfile(::std::string const& xuid, ::std::string const& platformId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerProfileFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[22]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>              partyProvider,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>              userManager,
        ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> multiplayerServiceManager,
        ::std::shared_ptr<::Social::ProfileSystem>                         profileSystem,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>         resourceAllowList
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
