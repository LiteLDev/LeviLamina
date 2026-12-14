#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor::ScriptModule { class ScriptTransferBiomeConfigurationData; }
namespace Editor::Services { class ServerDataTransferServiceProvider; }
namespace Scripting { class ScriptObjectFactory; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct Error; }
namespace Scripting { template <typename T0, typename... T1> class Promise; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptDataTransferService
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptDataTransferService> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb750b9;
    ::ll::UntypedStorage<8, 8>  mUnkab472a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> _closeSession(::std::string const& collectionName);

    MCNAPI ::Scripting::Result_deprecated<void> _openSession(::std::string const& collectionName);

    MCNAPI ::Scripting::Result_deprecated<::Scripting::Promise<
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptTransferBiomeConfigurationData>,
        ::Scripting::Error>>
    _requestBiomeConfig(::Scripting::ScriptObjectFactory& factory, ::std::string const& biomeIdentifier);

    MCNAPI ::Scripting::Result_deprecated<::Scripting::Promise<
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptTransferBiomeConfigurationData>,
        ::Scripting::Error>>
    _requestDefaultBiomeConfig(::Scripting::ScriptObjectFactory& factory, ::std::string const& biomeIdentifier);

    MCNAPI ::Scripting::Result_deprecated<void> _sendDataToClipboard(::std::string const& jsonData);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDataTransferService(::Editor::ScriptModule::ScriptDataTransferService&&) = default;

    ScriptDataTransferService(
        ::Editor::Services::ServerDataTransferServiceProvider*,
        ::Scripting::WeakLifetimeScope const&
    );

    ~ScriptDataTransferService() = default;

    ::Editor::ScriptModule::ScriptDataTransferService&
    operator=(::Editor::ScriptModule::ScriptDataTransferService&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDataTransferService& operator=(ScriptDataTransferService const&);
    ScriptDataTransferService();
    ScriptDataTransferService(ScriptDataTransferService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
