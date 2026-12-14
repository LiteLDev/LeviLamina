#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class PacketSender;
class PlayerAbilitiesManager;
#if !defined(LL_PLAT_S)
struct ActorUniqueID;
#endif
// clang-format on

class PlayerPermissionsSynchroniser {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::PacketSender>           mPacketSender;
    ::Bedrock::NonOwnerPointer<::PlayerAbilitiesManager> mPlayerAbilitiesManager;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit PlayerPermissionsSynchroniser(
        ::Bedrock::NonOwnerPointer<::PlayerAbilitiesManager> playerAbilitiesManager
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void sendPermissionsRequest(::ActorUniqueID playerId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setPacketSender(::PacketSender& packetSender);

    MCNAPI ~PlayerPermissionsSynchroniser();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit PlayerPermissionsSynchroniser(::Bedrock::NonOwnerPointer<::PlayerAbilitiesManager> playerAbilitiesManager);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerPermissionsSynchroniser();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::NonOwnerPointer<::PlayerAbilitiesManager> playerAbilitiesManager);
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
