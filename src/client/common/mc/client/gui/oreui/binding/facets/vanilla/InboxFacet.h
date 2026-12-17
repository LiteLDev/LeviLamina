#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/MessageGamedrop.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/SentimentQuestion.h"
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/client/services/messaging/player_messaging/MessageStyle.h"
#include "mc/client/social/invites/Invite.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DateManager;
class IClientInstance;
class IEntitlementManager;
class PlayerMessagingService;
class RealmsAPI;
namespace OreUI { class IResourceAllowList; }
namespace OreUI { class InboxSession; }
namespace OreUI { struct MessageButton; }
namespace OreUI { struct MessageImage; }
namespace OreUI { struct MessageItem; }
namespace Realms { class InvitesService; }
namespace Realms { class RealmsList; }
struct MessageData;
// clang-format on

namespace OreUI {

class InboxFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::InboxFacet> {
public:
    // InboxFacet inner types declare
    // clang-format off
    struct FacetInboxCategoryData;
    struct InboxMessageData;
    struct InboxSettings;
    // clang-format on

    // InboxFacet inner types define
    struct FacetInboxCategoryData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string          mName;
        ::std::string          mNameLoc;
        uint64                 mUnreadCount;
        ::OreUI::AllowListPath mImageUrl;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~FacetInboxCategoryData();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct InboxMessageData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                               mId;
        ::std::string                               mWorldId;
        int64                                       mDateReceived;
        ::std::string                               mDateString;
        ::std::string                               mTitle;
        ::std::optional<::std::string>              mSubtitle;
        ::std::string                               mWorldName;
        ::std::string                               mSender;
        ::std::string                               mSenderXuid;
        ::std::string                               mContent;
        ::std::string                               mInvitationId;
        ::std::string                               mInstanceId;
        ::std::string                               mInboxCategory;
        ::std::string                               mReportId;
        ::std::string                               mSurface;
        ::std::string                               mTemplate;
        ::std::optional<double>                     mDaysLeft;
        bool                                        mRead;
        ::std::vector<::OreUI::MessageImage>        mImages;
        ::std::vector<::OreUI::MessageButton>       mButtons;
        ::std::vector<::OreUI::MessageItem>         mItems;
        ::std::optional<::OreUI::MessageGamedrop>   mGamedrop;
        ::std::optional<::OreUI::SentimentQuestion> mSentimentQuestion;
        ::std::optional<::std::string>              mGiftId;
        ::Invites::Invite::InvitationType           mInvitationType;
        ::Invites::Invite::InvitationStatus         mInvitationStatus;
        ::PlayerMessaging::MessageStyle             mStyle;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI explicit InboxMessageData(::Invites::Invite const& invite);

#if defined(LL_PLAT_A)
        MCNAPI InboxMessageData(::OreUI::InboxFacet::InboxMessageData const&);

        MCNAPI InboxMessageData(::OreUI::InboxFacet::InboxMessageData&&);

        MCNAPI ~InboxMessageData();

        MCNAPI ::OreUI::InboxFacet::InboxMessageData& operator=(::OreUI::InboxFacet::InboxMessageData&&);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        InboxMessageData(
            ::MessageData const&,
            ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>,
            ::Bedrock::NonOwnerPointer<::DateManager const>,
            ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        InboxMessageData();
#endif

#if defined(LL_PLAT_A)
        InboxMessageData& operator=(InboxMessageData const&);
        InboxMessageData();
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::Invites::Invite const& invite);

#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::OreUI::InboxFacet::InboxMessageData const&);

        MCNAPI void* $constructor(::OreUI::InboxFacet::InboxMessageData&&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct InboxSettings {
    public:
        // member variables
        // NOLINTBEGIN
        bool mShowMessageBadges;
        bool mShowInvitesBadges;
        bool mShowOnlyFriendInvites;
        bool mDirty;
        bool mSaved;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI void toggleInvitesBadges();

        MCNAPI void toggleMessageBadges();

        MCNAPI void toggleOnlyFriendInvites();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::InboxSession> mInboxSession;
    bool                                     mMarketplacePassSubscriber;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InboxFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI InboxFacet(
        ::IClientInstance&                                         client,
        ::std::weak_ptr<::RealmsAPI>                               realmsApi,
        ::std::shared_ptr<::Realms::RealmsList>                    realmsList,
        ::PlayerMessagingService&                                  service,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>       entitlementManager,
        ::Bedrock::NotNullNonOwnerPtr<::Realms::InvitesService>    invitesService
    );

    MCNAPI void acceptInvitation(::std::string const& instanceId);

    MCNAPI void deleteAllRead();

    MCNAPI void deleteNotification(::std::string const& messageId, ::std::string const& instanceId);

    MCNAPI ::std::vector<::OreUI::InboxFacet::FacetInboxCategoryData> const& getCategoryData();

    MCNAPI ::std::vector<::OreUI::InboxFacet::InboxMessageData> const& getData() const;

    MCNAPI bool getRealmsSubscriber() const;

    MCNAPI ::OreUI::InboxFacet::InboxSettings const& getSettings() const;

    MCNAPI bool isMarketplacePassSubscriber();

    MCNAPI void markAllRead();

    MCNAPI bool messagingServiceFailed() const;

    MCNAPI void rejectInvitation(::std::string const& instanceId);

    MCNAPI void reloadInvites();

    MCNAPI void
    reportClick(::std::string const& messageId, ::std::string const& instanceId, ::std::string const& buttonId);

    MCNAPI void requestMessages(::std::string const& categoryId);

    MCNAPI void saveSettings();

    MCNAPI void setNotificationRead(::std::string const& instanceId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InboxFacet();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool
    InviteSort(::OreUI::InboxFacet::InboxMessageData const& f1, ::OreUI::InboxFacet::InboxMessageData const& f2);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[14]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::IClientInstance&                                         client,
        ::std::weak_ptr<::RealmsAPI>                               realmsApi,
        ::std::shared_ptr<::Realms::RealmsList>                    realmsList,
        ::PlayerMessagingService&                                  service,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>       entitlementManager,
        ::Bedrock::NotNullNonOwnerPtr<::Realms::InvitesService>    invitesService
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
