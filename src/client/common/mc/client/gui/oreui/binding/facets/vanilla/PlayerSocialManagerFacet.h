#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/events/IMinecraftEventing.h"

// auto generated forward declare list
// clang-format off
namespace Social { class IUserManager; }
// clang-format on

namespace OreUI {

class PlayerSocialManagerFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::PlayerSocialManagerFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> mUserManager;
    ::TaskGroup                                           mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerSocialManagerFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit PlayerSocialManagerFacet(::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> userManager);

    MCNAPI void addFriend(::std::string xuid, ::IMinecraftEventing::AddedFriendLocation addedLocation);

    MCNAPI void block(::std::string xuid);

    MCNAPI void favorite(::std::string xuid);

    MCNAPI void mute(::std::string xuid);

    MCNAPI void removeFriend(::std::string xuid);

    MCNAPI void showXboxProfileCard(::std::string xuid);

    MCNAPI void unblock(::std::string xuid);

    MCNAPI void unfavorite(::std::string xuid);

    MCNAPI void unmute(::std::string xuid);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerSocialManagerFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[28]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> userManager);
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
