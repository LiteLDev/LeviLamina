#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/queries/menus/social/CurrentPartyQuery.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
namespace Parties { class PartyTravelManager; }
// clang-format on

namespace OreUI {

class CurrentPartyDestinationQuery : public ::OreUI::QueryBase<::OreUI::CurrentPartyDestinationQuery>,
                                     public ::OreUI::CurrentPartyQuery {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::string, ::std::string>           mDestinationName;
    ::OreUI::Property<bool, bool>                             mShouldShowJoinDestination;
    ::Bedrock::NonOwnerPointer<::Parties::PartyTravelManager> mPartyTravelManager;
    ::Bedrock::PubSub::Subscription                           mUserAtDestinationSubscription;
    ::std::string                                             mMainMenuDestinationName;
    ::IOptionRegistry&                                        mOptions;
    ::Bedrock::PubSub::Subscription                           mLanguageSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CurrentPartyDestinationQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    CurrentPartyDestinationQuery(::OreUI::GameDependencies const& game, ::OreUI::ClientDependencies const& client);

    MCNAPI void _fetchData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CurrentPartyDestinationQuery& operator=(CurrentPartyDestinationQuery const&);
    CurrentPartyDestinationQuery();
    CurrentPartyDestinationQuery(CurrentPartyDestinationQuery const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::OreUI::ClientDependencies const& client);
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
