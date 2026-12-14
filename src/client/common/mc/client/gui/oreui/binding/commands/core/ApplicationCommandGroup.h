#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class ApplicationCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::ApplicationCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::reference_wrapper<::IClientInstance>                         mClient;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(144, 168)> mExit;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(144, 168)> mNotifyStartupScreenReady;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ApplicationCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void exit();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ApplicationCommandGroup(::OreUI::ClientDependencies const&, ::OreUI::GameDependencies const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ApplicationCommandGroup();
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
