#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/realms/FetchStatus.h"
#include "mc/client/realms/PlayerPermission.h"
#include "mc/client/realms/PlayerRole.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct PlayerInfo; }
// clang-format on

namespace OreUI {

class PlayerInfoData : public ::OreUI::PropertyObject<::OreUI::PlayerInfoData> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::string, ::std::string>                           mXuid;
    ::OreUI::Property<::std::string, ::std::string>                           mGamerTag;
    ::OreUI::Property<::std::string, ::std::string>                           mGamerIcon;
    ::OreUI::Property<::Realms::PlayerPermission, ::Realms::PlayerPermission> mPermission;
    ::OreUI::Property<bool, bool>                                             mIsOnline;
    ::OreUI::Property<bool, bool>                                             mIsInRealm;
    ::OreUI::Property<int64, int64>                                           mLastSeenTime;
    ::OreUI::Property<bool, bool>                                             mHasOptedIn;
    ::OreUI::Property<::Realms::PlayerRole, ::Realms::PlayerRole>             mRole;
    ::OreUI::Property<::Realms::FetchStatus, ::Realms::FetchStatus>           mFetchProfileStatus;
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
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
