#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BedrockLoadContext;
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Rpc { struct RpcRejection; }
namespace Scripting { struct ModuleBinding; }
namespace cereal { class BasicLoader; }
namespace cereal { class BasicSaver; }
namespace cereal { struct SchemaReader; }
namespace cereal { struct SchemaWriter; }
// clang-format on

namespace Editor::Rpc {

class RpcService {
public:
    // RpcService inner types declare
    // clang-format off
    struct DispatchTarget;
    // clang-format on

    // RpcService inner types define
    using HandleFactory = ::std::function<::entt::meta_handle()>;

    using TypeLoader = ::std::function<
        bool(::cereal::BasicLoader&, ::cereal::SchemaReader&, ::BedrockLoadContext const&, ::entt::meta_any&)>;

    using TypeSaver = ::std::function<bool(::cereal::BasicSaver&, ::cereal::SchemaWriter&, ::entt::meta_any const&)>;

    struct DispatchTarget {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnkef1151;
        ::ll::UntypedStorage<8, 16> mUnk307441;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        DispatchTarget& operator=(DispatchTarget const&);
        DispatchTarget();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk8c2549;
    ::ll::UntypedStorage<8, 24> mUnk858494;
    ::ll::UntypedStorage<8, 64> mUnka192b7;
    ::ll::UntypedStorage<8, 64> mUnk483152;
    ::ll::UntypedStorage<8, 8>  mUnk2ae1a4;
    ::ll::UntypedStorage<8, 64> mUnk503a49;
    ::ll::UntypedStorage<8, 64> mUnk711ab0;
    ::ll::UntypedStorage<8, 64> mUnk6feb63;
    ::ll::UntypedStorage<8, 64> mUnkf0b823;
    ::ll::UntypedStorage<8, 64> mUnk9ac8a1;
    ::ll::UntypedStorage<8, 8>  mUnkc59500;
    ::ll::UntypedStorage<8, 16> mUnkcda30e;
    ::ll::UntypedStorage<8, 16> mUnk5c618f;
    ::ll::UntypedStorage<8, 16> mUnk975de2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RpcService(::Editor::ServiceProviderCollection& serviceProviders);

    MCNAPI ~RpcService();

    MCNAPI void callWithCallback(
        ::std::string const&                                              className,
        ::std::string const&                                              methodName,
        ::std::string const&                                              serializedArgs,
        ::std::function<void(::Editor::Rpc::RpcRejection, ::std::string)> callback
    );

    MCNAPI void registerModule(::Scripting::ModuleBinding&& moduleBinding, ::std::string subsystem);

    MCNAPI void shutdown();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RpcService& operator=(RpcService const&);
    RpcService();
    RpcService(RpcService const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection& serviceProviders);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Rpc
