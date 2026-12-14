#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class LocalPlayer;
class PacketSender;
namespace OreUI { class ClientDependencies; }
// clang-format on

namespace OreUI {

class LocalPlayerRespawnCommand : public ::OreUI::CommandGroupBase<::OreUI::LocalPlayerRespawnCommand> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::reference_wrapper<::PacketSender>                            mPacketSender;
    ::LocalPlayer const*                                                mLocalPlayer;
    ::Bedrock::PubSub::Subscription                                     mLocalPlayerSubscription;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(144, 168)> mRespawn;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LocalPlayerRespawnCommand() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit LocalPlayerRespawnCommand(::OreUI::ClientDependencies const& client);

    MCNAPI void respawn();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LocalPlayerRespawnCommand();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::ClientDependencies const& client);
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
