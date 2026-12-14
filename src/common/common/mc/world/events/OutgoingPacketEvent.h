#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/network/MinecraftPacketIds.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

struct OutgoingPacketEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::WeakRef<::EntityContext>> mRecipients;
    ::MinecraftPacketIds                      mPacketId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~OutgoingPacketEvent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OutgoingPacketEvent(::std::vector<::WeakRef<::EntityContext>>, ::MinecraftPacketIds);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OutgoingPacketEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
