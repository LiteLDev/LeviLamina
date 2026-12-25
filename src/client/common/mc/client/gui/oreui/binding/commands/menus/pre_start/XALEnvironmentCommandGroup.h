#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
namespace OreUI { class ClientDependencies; }
namespace Social { class IUserManager; }
// clang-format on

namespace OreUI {

class XALEnvironmentCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::XALEnvironmentCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::reference_wrapper<::IOptionRegistry>      mOptions;
    ::std::reference_wrapper<::Social::IUserManager> mUserManager;
    ::OreUI::Detail::CallableImpl<void, bool>        mSetUseRetailSandbox;
    ::OreUI::Detail::CallableImpl<void>              mClearUserCredentials;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~XALEnvironmentCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit XALEnvironmentCommandGroup(::OreUI::ClientDependencies const& client);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    XALEnvironmentCommandGroup();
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
