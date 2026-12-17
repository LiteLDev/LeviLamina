#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/PartyCommandError.h"
#include "mc/client/party/parties/PartyPrivacy.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace OreUI { template <typename T0> struct CommandState; }
namespace Parties { class PartySystem; }
// clang-format on

namespace OreUI {

class PartyCommandsFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::PartyCommandsFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::Parties::PartySystem>                  mPartySystem;
    ::std::function<::Bedrock::NotNullNonOwnerPtr<::IClientInstance>()> mGetClientInstance;
    ::TaskGroup                                                         mTaskGroup;
    bool                                                                mIsDirty;
    ::ll::UntypedStorage<4, 12>                                         mCreatePartyState;
    ::ll::UntypedStorage<4, 12>                                         mJoinPartyState;
    ::ll::UntypedStorage<4, 12>                                         mAcceptInviteState;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PartyCommandsFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PartyCommandsFacet(
        ::Bedrock::NonOwnerPointer<::Parties::PartySystem>                  partySystem,
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::IClientInstance>()> getClientInstance
    );

    MCNAPI void _runCommandAndUpdateState(
        ::Bedrock::Threading::Async<bool>                  task,
        ::OreUI::CommandState<::OreUI::PartyCommandError>& state
    );

    MCNAPI void acceptInvite(::std::string const& partyId, ::std::string const& connectionString);

    MCNAPI void createParty();

    MCNAPI ::OreUI::CommandState<::OreUI::PartyCommandError> const& getAcceptInviteState() const;

    MCNAPI ::OreUI::CommandState<::OreUI::PartyCommandError> const& getCreatePartyState() const;

    MCNAPI ::OreUI::CommandState<::OreUI::PartyCommandError> const& getJoinPartyState() const;

    MCNAPI void ignoreInvite(::std::string const& partyId, ::std::string const& inviterXuid);

    MCNAPI void joinParty(::std::string const& partyId);

    MCNAPI void leaveParty();

    MCNAPI void removeMember(::std::string const& memberXuid, bool preventRejoin);

    MCNAPI void sendInvite(::std::string const& xuid);

    MCNAPI void setLeader(::std::string const& memberXuid);

    MCNAPI void setPrivacy(::Parties::PartyPrivacy newPrivacy);

    MCNAPI void travelToDestination();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PartyCommandsFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[22]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NonOwnerPointer<::Parties::PartySystem>                  partySystem,
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::IClientInstance>()> getClientInstance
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
