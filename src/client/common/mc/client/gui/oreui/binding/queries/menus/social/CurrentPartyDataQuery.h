#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/queries/menus/social/CurrentPartyQuery.h"
#include "mc/client/party/parties/PartyPrivacy.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class CurrentPartyDataQuery : public ::OreUI::QueryBase<::OreUI::CurrentPartyDataQuery>,
                              public ::OreUI::CurrentPartyQuery {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<bool, bool>                                       mIsInParty;
    ::OreUI::Property<::std::string, ::std::string>                     mPartyId;
    ::OreUI::Property<::Parties::PartyPrivacy, ::Parties::PartyPrivacy> mPrivacy;
    ::OreUI::Property<bool, bool>                                       mRestrictInvitesToLeader;
    ::IOptionRegistry&                                                  mOptions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CurrentPartyDataQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CurrentPartyDataQuery(::OreUI::GameDependencies const& game, ::OreUI::ClientDependencies const& client);

    MCNAPI void _fetchData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CurrentPartyDataQuery& operator=(CurrentPartyDataQuery const&);
    CurrentPartyDataQuery();
    CurrentPartyDataQuery(CurrentPartyDataQuery const&);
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
