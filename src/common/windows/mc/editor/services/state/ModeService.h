#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/Mode.h"
#include "mc/editor/serviceproviders/ModeServiceProvider.h"
#include "mc/editor/services/IEditorService.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Network { class ModeChangedPayload; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class ModeService : public ::Editor::Services::IEditorService, public ::Editor::Services::ModeServiceProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk9c7c7e;
    ::ll::UntypedStorage<8, 16> mUnk6f0f88;
    ::ll::UntypedStorage<4, 4>  mUnka8047a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ModeService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::Editor::Mode getMode() const /*override*/;

    virtual ::Scripting::Result_deprecated<void> trySetMode(::Editor::Mode newMode) /*override*/;

    virtual ::Scripting::Result_deprecated<::Bedrock::PubSub::Subscription>
    listenForModeChange(::std::function<void(::Editor::Mode, ::Editor::Mode)> func) /*override*/;

    virtual ::Scripting::Result_deprecated<void> _doSwitchMode(::Editor::Mode newMode) = 0;

    virtual void _handleModeChangedPayload(::Editor::Network::ModeChangedPayload const& payload) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ModeService(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ModeService& operator=(ModeService const&);
    ModeService();
    ModeService(ModeService const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::Editor::Mode $getMode() const;

    MCNAPI ::Scripting::Result_deprecated<void> $trySetMode(::Editor::Mode newMode);

    MCNAPI ::Scripting::Result_deprecated<::Bedrock::PubSub::Subscription>
    $listenForModeChange(::std::function<void(::Editor::Mode, ::Editor::Mode)> func);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForIEditorService();

    MCNAPI static void** $vftableForModeServiceProvider();
    // NOLINTEND
};

} // namespace Editor::Services
