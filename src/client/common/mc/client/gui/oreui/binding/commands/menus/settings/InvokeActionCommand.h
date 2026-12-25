#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ClientDependencies; }
namespace Settings { class IRegistry; }
// clang-format on

namespace OreUI {

class InvokeActionCommand : public ::OreUI::CommandGroupBase<::OreUI::InvokeActionCommand> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::std::shared_ptr<::Settings::IRegistry>()> mSettingsRegistryFunc;
    ::OreUI::Detail::CallableImpl<void, ::std::string>          mInvokeAction;
    ::OreUI::Detail::CallableImpl<void, ::std::string>          mCancelAsyncAction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InvokeActionCommand() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit InvokeActionCommand(::OreUI::ClientDependencies const& client);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InvokeActionCommand();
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
