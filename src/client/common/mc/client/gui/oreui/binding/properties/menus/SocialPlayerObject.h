#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/data/PartyPresence.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/SocialPlayerData.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/SocialPresence.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/social/RelationToCurrentUser.h"
#include "mc/client/social/RelationshipStatus.h"
#include "mc/client/social/TitleHistory.h"
#include "mc/server/commands/PlayerPermissionLevel.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class SocialPlayerObject : public ::OreUI::PropertyObject<::OreUI::SocialPlayerObject>,
                           public ::OreUI::SocialPlayerData {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mMaybeActorId;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mMaybeXuid;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mMaybePlatformId;
    ::OreUI::Property<::std::string, ::std::string>                                   mGamerTag;
    ::OreUI::Property<::std::string, ::std::string>                                   mGamerIcon;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mPlayingOnServerId;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mPlayingOnRealmId;
    ::OreUI::Property<::OreUI::SocialPresence, ::OreUI::SocialPresence>               mPresence;
    ::OreUI::Property<::OreUI::PartyPresence, ::OreUI::PartyPresence>                 mPartyPresence;
    ::OreUI::Property<::std::string, ::std::string>                                   mPresenceTitleName;
    ::OreUI::Property<::std::string, ::std::string>                                   mPresenceMessage;
    ::OreUI::Property<::Social::TitleHistory, ::Social::TitleHistory>                 mTitleHistory;
    ::OreUI::Property<bool, bool>                                                     mIsCurrentlyPlaying;
    ::OreUI::Property<bool, bool>                                                     mIsInSameGame;
    ::OreUI::Property<::RelationshipStatus, ::RelationshipStatus>                     mFavoriteStatus;
    ::OreUI::Property<::std::optional<::PlayerPermissionLevel>, ::std::optional<::PlayerPermissionLevel>>
                                                                                        mPermissionLevel;
    ::OreUI::Property<::std::optional<bool>, ::std::optional<bool>>                     mIsBlocked;
    ::OreUI::Property<::std::optional<bool>, ::std::optional<bool>>                     mIsMuted;
    ::OreUI::Property<::Social::RelationToCurrentUser, ::Social::RelationToCurrentUser> mRelation;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SocialPlayerObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SocialPlayerObject(::OreUI::SocialPlayerObject&&);

    MCNAPI SocialPlayerObject(
        ::std::string                     name,
        ::OreUI::Detail::IPropertyObject* parent,
        ::OreUI::SocialPlayerData const&  data
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SocialPlayerObject(::OreUI::Detail::IPropertyObject*, ::OreUI::SocialPlayerData const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SocialPlayerObject& operator=(SocialPlayerObject const&);
    SocialPlayerObject();
    SocialPlayerObject(SocialPlayerObject const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::SocialPlayerObject&&);

    MCNAPI void*
    $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* parent, ::OreUI::SocialPlayerData const& data);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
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
