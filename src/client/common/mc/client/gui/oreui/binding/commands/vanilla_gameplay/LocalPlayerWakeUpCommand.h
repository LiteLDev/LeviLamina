#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
namespace OreUI { class ClientDependencies; }
// clang-format on

namespace OreUI {

class LocalPlayerWakeUpCommand : public ::OreUI::CommandGroupBase<::OreUI::LocalPlayerWakeUpCommand> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::reference_wrapper<::IClientInstance> mClient;
    ::OreUI::Detail::CallableImpl<void>         mWakeUp;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LocalPlayerWakeUpCommand() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit LocalPlayerWakeUpCommand(::OreUI::ClientDependencies const& client);
#endif

    MCNAPI void wakeUp();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit LocalPlayerWakeUpCommand(::OreUI::ClientDependencies const& client);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LocalPlayerWakeUpCommand();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::ClientDependencies const& client);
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
