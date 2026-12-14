#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/resources/AllowListProfileImage.h"
#include "mc/client/realms/PlayerRole.h"
#include "mc/client/realms/RealmStoriesPlayerRole.h"
#include "mc/client/realms/stories/FetchStatus.h"

// auto generated forward declare list
// clang-format off
namespace Realms::Stories { class FacetStateManager; }
namespace Realms::Stories { struct Player; }
// clang-format on

namespace OreUI::RealmsStories {

struct FacetPlayerData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(344, 416)>      mPlayer;
    ::std::weak_ptr<::Realms::Stories::FacetStateManager> mStoriesFacetStateManager;
    ::OreUI::AllowListProfileImage                        mProfileImage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Realms::Stories::FetchStatus getFetchProfileStatus() const;

    MCNAPI ::std::string const& getGamerTag() const;

    MCNAPI bool getHasAccepted() const;

    MCNAPI bool getHasOptedIn() const;

    MCNAPI bool getIsPlayingOnRealm() const;

    MCNAPI int64 getLastSeenTime() const;

    MCNAPI bool getOnlineStatus() const;

    MCNAPI ::OreUI::AllowListProfileImage const& getProfileImage() const;

    MCNAPI ::Realms::Stories::RealmStoriesPlayerRole getRealmStoriesRole() const;

    MCNAPI ::Realms::PlayerRole getRealmsRole() const;

    MCNAPI ::std::string const& getXuid() const;

#if defined(LL_PLAT_A)
    MCNAPI ~FacetPlayerData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetPlayerData(
        ::Realms::Stories::Player,
        ::OreUI::AllowListProfileImage const&,
        ::std::weak_ptr<::Realms::Stories::FacetStateManager>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FacetPlayerData();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[29]> NAME();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI::RealmsStories
