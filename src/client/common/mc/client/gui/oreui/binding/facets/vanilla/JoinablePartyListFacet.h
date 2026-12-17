#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IResourceAllowList; }
namespace OreUI { struct JoinablePartyFriend; }
namespace Parties { class IPartyProvider; }
namespace Parties { class JoinablePartyList; }
namespace Social { class ProfileSystem; }
namespace Social { struct PlayerProfile; }
namespace World { class WorldPlayerListTracker; }
// clang-format on

namespace OreUI {

class JoinablePartyListFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::JoinablePartyListFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::Parties::JoinablePartyList>   mJoinablePartyList;
    ::std::shared_ptr<::Social::ProfileSystem>                 mProfileSystem;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    bool                                                       mIsDirty;
    ::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>      mPartyProvider;
    ::Bedrock::PubSub::Subscription                            mPartySubscription;
    ::Bedrock::PubSub::Subscription                            mUpdateSubscription;
    ::std::vector<::Bedrock::PubSub::Subscription>             mPlayerProfileSubscriptions;
    ::World::WorldPlayerListTracker&                           mWorldPlayerListTracker;
    ::std::map<::std::string, ::Social::PlayerProfile>         mPlayerProfiles;
    ::std::vector<::OreUI::JoinablePartyFriend>                mJoinablePartyFriendList;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JoinablePartyListFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JoinablePartyListFacet(
        ::Bedrock::NonOwnerPointer<::Parties::JoinablePartyList>   joinablePartyList,
        ::std::shared_ptr<::Social::ProfileSystem>                 profileSystem,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>      partyProvider,
        ::World::WorldPlayerListTracker&                           worldPlayerListTracker
    );

    MCNAPI void _updateJoinableParties();

    MCNAPI ::std::vector<::OreUI::JoinablePartyFriend> const& getJoinablePartyFriends() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JoinablePartyListFacet& operator=(JoinablePartyListFacet const&);
    JoinablePartyListFacet();
    JoinablePartyListFacet(JoinablePartyListFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[26]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NonOwnerPointer<::Parties::JoinablePartyList>   joinablePartyList,
        ::std::shared_ptr<::Social::ProfileSystem>                 profileSystem,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>      partyProvider,
        ::World::WorldPlayerListTracker&                           worldPlayerListTracker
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
