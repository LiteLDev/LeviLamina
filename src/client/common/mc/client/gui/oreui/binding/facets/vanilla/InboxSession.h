#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/InboxFacet.h"
#include "mc/client/social/invites/Invite.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class DateManager;
class IClientInstance;
class InboxSurface;
class PlayerMessagingService;
class RealmsAPI;
namespace Core { class Path; }
namespace OreUI { class IResourceAllowList; }
namespace Realms { class InvitesService; }
namespace Realms { class RealmsList; }
// clang-format on

namespace OreUI {

class InboxSession : public ::std::enable_shared_from_this<::OreUI::InboxSession> {
public:
    // member variables
    // NOLINTBEGIN
    ::IClientInstance&                                         mClient;
    ::std::vector<::OreUI::InboxFacet::InboxMessageData>       mPrevData;
    ::std::vector<::OreUI::InboxFacet::InboxMessageData>       mData;
    ::OreUI::InboxFacet::InboxSettings                         mSettings;
    ::std::weak_ptr<::RealmsAPI>                               mRealmsApi;
    ::std::shared_ptr<::Realms::RealmsList>                    mRealmsList;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    ::Bedrock::NotNullNonOwnerPtr<::Realms::InvitesService>    mInvitesService;
    ::Bedrock::NonOwnerPointer<::DateManager const>            mDateManager;
    ::PlayerMessagingService&                                  mPlayerMessagingService;
    ::Bedrock::NonOwnerPointer<::InboxSurface>                 mInboxSurface;
    ::std::vector<::OreUI::InboxFacet::FacetInboxCategoryData> mCategoryData;
    ::Bedrock::PubSub::Subscription                            mAllInviteListSubscriber;
    ::Bedrock::PubSub::Subscription                            mInboxUpdatedSubscription;
    ::Bedrock::PubSub::Subscription                            mMessageImageLoadedSubscription;
    ::Bedrock::PubSub::Subscription                            mCategoryImageLoadedSubscription;
    bool                                                       mDirty;
    bool                                                       mCategoryDataDirty;
    bool                                                       mLoadedPlayerData;
    bool                                                       mMessagingServiceFailed;
    bool                                                       mRealmsSubscriber;
    ::std::multimap<::std::string, ::std::tuple<::std::string, ::Core::Path, ::Core::Path>> mUpdatedImages;
    ::Bedrock::PubSub::Subscription mInboxMessageChangeSubscriber;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _clearInvitesMessages();

    MCNAPI void _setInvitationStatus(
        ::OreUI::InboxFacet::InboxMessageData const& inMessage,
        ::Invites::Invite::InvitationStatus const&   status
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InboxSession(
        ::IClientInstance&,
        ::std::weak_ptr<::RealmsAPI>,
        ::std::shared_ptr<::Realms::RealmsList>,
        ::PlayerMessagingService&,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>,
        ::Bedrock::NotNullNonOwnerPtr<::Realms::InvitesService>
    );

    ~InboxSession() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InboxSession& operator=(InboxSession const&);
    InboxSession();
    // NOLINTEND
};

} // namespace OreUI
