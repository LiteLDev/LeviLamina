#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Player;
#endif
#if defined(LL_PLAT_C)
namespace Social::Events::PlayerTelemetryItemUtilities { class ItemData; }
#endif
// clang-format on

namespace Social::Events {

class PlayerTelemetry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                                       mUnkeb6eb1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                    mUnk91a723;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                    mUnk990ed9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                    mUnk70f4d9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                    mUnk6b30cd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                    mUnk8cc93d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                    mUnkdbbdc2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                    mUnkd22cec;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                    mUnka06742;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                    mUnkd919db;
    ::ll::UntypedStorage<8, 24>                                       mUnk9737bf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                    mUnkf19e1e;
    ::ll::UntypedStorage<8, 16>                                       mUnkf039ba;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(8, 144)> LL_PLATVAL_CA(mUnkad59ea, mUnk7789af);
    ::ll::UntypedStorage<8, 8>                                        mUnkeb99b5;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk4ece4b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PlayerTelemetry();

#if defined(LL_PLAT_C)
    MCNAPI void ItemNamed(::Social::Events::PlayerTelemetryItemUtilities::ItemData const& itemData);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void UpdatePlayerLoadout(::Player& player);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerTelemetry() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerTelemetry& operator=(PlayerTelemetry const&);
    PlayerTelemetry(PlayerTelemetry const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Social::Events
