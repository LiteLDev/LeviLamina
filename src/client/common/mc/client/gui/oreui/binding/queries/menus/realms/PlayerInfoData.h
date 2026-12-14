#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct PlayerInfo; }
// clang-format on

namespace OreUI {

class PlayerInfoData : public ::OreUI::PropertyObject<::OreUI::PlayerInfoData> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mXuid;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mGamerTag;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mGamerIcon;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mPermission;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsOnline;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsInRealm;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mLastSeenTime;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mHasOptedIn;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mRole;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mFetchProfileStatus;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerInfoData() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PlayerInfoData(::Realms::PlayerInfo const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerInfoData();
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
