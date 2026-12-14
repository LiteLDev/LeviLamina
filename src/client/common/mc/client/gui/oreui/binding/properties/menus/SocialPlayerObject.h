#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/data/SocialPlayerData.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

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
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 208)> mMaybeActorId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 208)> mMaybeXuid;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 208)> mMaybePlatformId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mGamerTag;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mGamerIcon;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 208)> mPlayingOnServerId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 208)> mPlayingOnRealmId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mPresence;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mPartyPresence;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mPresenceTitleName;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mPresenceMessage;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mTitleHistory;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsCurrentlyPlaying;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsInSameGame;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mFavoriteStatus;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mPermissionLevel;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsBlocked;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsMuted;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mRelation;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SocialPlayerObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SocialPlayerObject(
        ::std::string                     name,
        ::OreUI::Detail::IPropertyObject* parent,
        ::OreUI::SocialPlayerData const&  data
    );

#if defined(LL_PLAT_A)
    MCNAPI SocialPlayerObject(::OreUI::SocialPlayerObject&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SocialPlayerObject(::OreUI::Detail::IPropertyObject*, ::OreUI::SocialPlayerData const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SocialPlayerObject();
#endif

#if defined(LL_PLAT_A)
    SocialPlayerObject& operator=(SocialPlayerObject const&);
    SocialPlayerObject();
    SocialPlayerObject(SocialPlayerObject const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* parent, ::OreUI::SocialPlayerData const& data);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::SocialPlayerObject&&);
#endif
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
#endif
    // NOLINTEND
};

} // namespace OreUI
