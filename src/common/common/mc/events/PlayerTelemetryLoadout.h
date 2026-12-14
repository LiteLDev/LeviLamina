#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
// clang-format on

namespace Social::Events {

struct PlayerTelemetryLoadout {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 152> mUnk417758;
    ::ll::UntypedStorage<8, 152> mUnkef4732;
    ::ll::UntypedStorage<8, 152> mUnk5aa3dd;
    ::ll::UntypedStorage<8, 152> mUnkb19f29;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PlayerTelemetryLoadout();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerTelemetryLoadout(::ItemStack const&, ::ItemStack const&, ::ItemStack const&, ::ItemStack const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PlayerTelemetryLoadout& operator=(PlayerTelemetryLoadout const&);
    PlayerTelemetryLoadout();
#endif

#if defined(LL_PLAT_A)
    PlayerTelemetryLoadout& operator=(PlayerTelemetryLoadout const&);
    PlayerTelemetryLoadout();
    PlayerTelemetryLoadout(PlayerTelemetryLoadout const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Social::Events
