#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/RpcResultStreamCloseReason.h"
#include "mc/editor/RpcResultStreamServiceProvider.h"
#include "mc/editor/services/IEditorService.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct CoroutineStatus; }
namespace Editor { template <typename T0, typename T1> class Task; }
namespace Editor::Rpc { class RpcResultStreamCancellationToken; }
namespace Editor::Rpc { struct RpcRejection; }
namespace Editor::Rpc { struct RpcResultStreamBatch; }
namespace Editor::Rpc { struct RpcResultStreamDescriptor; }
namespace Editor::Rpc { struct RpcResultStreamPayload; }
namespace Editor::Rpc { struct RpcResultStreamRequest; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Rpc {

class RpcResultStreamService : public ::Editor::Services::IEditorService,
                               public ::Editor::Rpc::RpcResultStreamServiceProvider {
public:
    // RpcResultStreamService inner types declare
    // clang-format off
    struct ActiveReadGuard;
    struct StreamState;
    // clang-format on

    // RpcResultStreamService inner types define
    struct ActiveReadGuard {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnke8e41b;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ActiveReadGuard();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ActiveReadGuard(::std::shared_ptr<::Editor::Rpc::RpcResultStreamService::StreamState>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ActiveReadGuard& operator=(ActiveReadGuard const&);
        ActiveReadGuard();
        ActiveReadGuard(ActiveReadGuard const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct StreamState {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 64> mUnk2e56af;
        ::ll::UntypedStorage<8, 64> mUnkac06bd;
        ::ll::UntypedStorage<8, 16> mUnk3da6b5;
        ::ll::UntypedStorage<4, 4>  mUnkb14f1d;
        ::ll::UntypedStorage<1, 1>  mUnk77c789;
        ::ll::UntypedStorage<1, 1>  mUnk38ebb3;
        ::ll::UntypedStorage<1, 1>  mUnk5f2048;
        ::ll::UntypedStorage<1, 1>  mUnk6047e6;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        StreamState& operator=(StreamState const&);
        StreamState();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnka3e940;
    ::ll::UntypedStorage<8, 8>  mUnkfe0840;
    ::ll::UntypedStorage<1, 1>  mUnk470ffe;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RpcResultStreamService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::nonstd::expected<::Editor::Rpc::RpcResultStreamDescriptor, ::Editor::Rpc::RpcRejection> openResultStream(
        ::std::function<::Editor::Task<
            ::nonstd::expected<::Editor::Rpc::RpcResultStreamPayload, ::Editor::Rpc::RpcRejection>,
            ::Editor::CoroutineStatus>(uint, ::Editor::Rpc::RpcResultStreamCancellationToken)> producer,
        ::std::function<void(::Editor::Rpc::RpcResultStreamCloseReason)>                       onClose
    ) /*override*/;

    virtual bool cancelResultStream(uint64 streamId) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool _closeStream(uint64 streamId, ::Editor::Rpc::RpcResultStreamCloseReason reason);

    MCNAPI ::Editor::Task<
        ::nonstd::expected<::Editor::Rpc::RpcResultStreamBatch, ::Editor::Rpc::RpcRejection>,
        ::Editor::CoroutineStatus>
    read(::Editor::Rpc::RpcResultStreamRequest request);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RpcResultStreamService(::Editor::ServiceProviderCollection&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RpcResultStreamService& operator=(RpcResultStreamService const&);
    RpcResultStreamService();
    RpcResultStreamService(RpcResultStreamService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _notifyStreamClosed(::Editor::Rpc::RpcResultStreamService::StreamState& stream);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string_view const& SERVICE_NAME();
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

    MCNAPI ::nonstd::expected<::Editor::Rpc::RpcResultStreamDescriptor, ::Editor::Rpc::RpcRejection> $openResultStream(
        ::std::function<::Editor::Task<
            ::nonstd::expected<::Editor::Rpc::RpcResultStreamPayload, ::Editor::Rpc::RpcRejection>,
            ::Editor::CoroutineStatus>(uint, ::Editor::Rpc::RpcResultStreamCancellationToken)> producer,
        ::std::function<void(::Editor::Rpc::RpcResultStreamCloseReason)>                       onClose
    );

    MCNAPI bool $cancelResultStream(uint64 streamId);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForRpcResultStreamServiceProvider();

    MCNAPI static void** $vftableForIEditorService();
    // NOLINTEND
};

} // namespace Editor::Rpc
