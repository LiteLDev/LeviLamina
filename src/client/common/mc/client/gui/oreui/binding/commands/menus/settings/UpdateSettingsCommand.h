#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/TelemetryBatcher.h"
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ClientDependencies; }
namespace Settings { class IRegistry; }
// clang-format on

namespace OreUI {

class UpdateSettingsCommand : public ::OreUI::CommandGroupBase<::OreUI::UpdateSettingsCommand> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::std::shared_ptr<::Settings::IRegistry>()>       mSettingsRegistryFunc;
    ::OreUI::TelemetryBatcher                                         mTelemetryBatcher;
    bool                                                              mIsPreGame;
    ::OreUI::Detail::CallableImpl<void, ::std::string, bool>          mUpdateBoolean;
    ::OreUI::Detail::CallableImpl<void, ::std::string, int>           mUpdateOption;
    ::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string> mUpdateString;
    ::OreUI::Detail::CallableImpl<void, ::std::string, double>        mUpdateNumber;
    ::OreUI::Detail::CallableImpl<void, ::std::string>                mCommitString;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UpdateSettingsCommand() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit UpdateSettingsCommand(::OreUI::ClientDependencies const& client);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UpdateSettingsCommand();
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
