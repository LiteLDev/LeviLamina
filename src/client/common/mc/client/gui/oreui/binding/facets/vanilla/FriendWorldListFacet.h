#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/FriendWorld.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
namespace Parties { class PartyTravelManager; }
namespace Social { class FriendList; }
namespace World { class FriendServerWorldList; }
// clang-format on

namespace OreUI {

class FriendWorldListFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::FriendWorldListFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::World::FriendServerWorldList&                           mFriendServerWorldList;
    ::std::shared_ptr<::Social::FriendList>                   mFriendList;
    ::std::vector<::OreUI::FriendWorld>                       mFriendWorlds;
    ::Bedrock::NonOwnerPointer<::Parties::PartyTravelManager> mPartyTravelManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~FriendWorldListFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FriendWorldListFacet(
        ::World::FriendServerWorldList&                           friendServerWorldList,
        ::std::shared_ptr<::Social::FriendList>                   friendList,
        ::Bedrock::NonOwnerPointer<::Parties::PartyTravelManager> partyTravelManager
    );

    MCNAPI ::std::vector<::OreUI::FriendWorld> const& getFriendWorlds() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FriendWorldListFacet& operator=(FriendWorldListFacet const&);
    FriendWorldListFacet();
    FriendWorldListFacet(FriendWorldListFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[24]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::World::FriendServerWorldList&                           friendServerWorldList,
        ::std::shared_ptr<::Social::FriendList>                   friendList,
        ::Bedrock::NonOwnerPointer<::Parties::PartyTravelManager> partyTravelManager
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
