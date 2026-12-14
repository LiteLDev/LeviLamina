#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/serviceproviders/TelemetryServiceProvider.h"
#include "mc/editor/services/IEditorService.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
namespace Editor { class ServiceProviderCollection; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class TelemetryService : public ::Editor::Services::IEditorService,
                         public ::Editor::Services::TelemetryServiceProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk240995;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TelemetryService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual void fireEditorEventToolActivated(::std::string const& toolName) /*override*/;

    virtual void fireUndoEvent(::std::string const& transactionName) /*override*/;

    virtual void fireRedoEvent(::std::string const& transactionName) /*override*/;

    virtual void
    fireEditorKeybindUpdate(::std::string const& keybindName, int const key, int const modifiers) /*override*/;

    virtual void fireEditorScriptEvent(
        ::std::string const& source,
        ::std::string const& eventName,
        ::std::string const& metadata
    ) /*override*/;

    virtual void fireTutorialEvent(
        ::std::string_view                    type,
        ::std::optional<::std::string> const& state,
        ::std::string const&                  currentStage,
        ::std::optional<::std::string> const& previousStage
    ) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TelemetryService(::Editor::ServiceProviderCollection&, ::IMinecraftEventing&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TelemetryService& operator=(TelemetryService const&);
    TelemetryService();
    TelemetryService(TelemetryService const&);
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

    MCNAPI ::Scripting::Result_deprecated<void> $ready();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI void $fireEditorEventToolActivated(::std::string const& toolName);

    MCNAPI void $fireUndoEvent(::std::string const& transactionName);

    MCNAPI void $fireRedoEvent(::std::string const& transactionName);

    MCNAPI void $fireEditorKeybindUpdate(::std::string const& keybindName, int const key, int const modifiers);

    MCNAPI void
    $fireEditorScriptEvent(::std::string const& source, ::std::string const& eventName, ::std::string const& metadata);

    MCNAPI void $fireTutorialEvent(
        ::std::string_view                    type,
        ::std::optional<::std::string> const& state,
        ::std::string const&                  currentStage,
        ::std::optional<::std::string> const& previousStage
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForIEditorService();

    MCNAPI static void** $vftableForTelemetryServiceProvider();
    // NOLINTEND
};

} // namespace Editor::Services
