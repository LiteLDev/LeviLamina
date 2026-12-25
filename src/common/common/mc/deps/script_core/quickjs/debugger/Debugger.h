#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/IDebuggerController.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class IBreakpointValidator; }
namespace Scripting { class IDebuggerTransport; }
struct JSContext;
struct JSRuntime;
struct JSValue;
// clang-format on

namespace Scripting::QuickJS {

class Debugger : public ::Scripting::IDebuggerController {
public:
    // Debugger inner types define
    using CollectContextsCb = ::std::function<::std::vector<::JSContext*>()>;

    using ResumeNotificationCb = ::std::function<void()>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnke9e759;
    ::ll::UntypedStorage<8, 8>                                        mUnk47acf4;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkd554f7;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkcef3e2;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkf1839c;
    ::ll::UntypedStorage<8, 8>                                        mUnka8f211;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Debugger() /*override*/;

    virtual bool attach(
        bool                                      performHandshake,
        ::std::optional<::std::string>            targetModuleUuid,
        ::std::function<void(::std::string_view)> handler
    ) /*override*/;

    virtual void detach() /*override*/;

    virtual bool closed() const /*override*/;

    virtual void pumpMessages() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Debugger(
        ::Scripting::IDebuggerTransport&,
        ::JSRuntime*,
        ::std::function<void()>,
        ::std::function<::std::vector<::JSContext*>()>,
        ::Scripting::IBreakpointValidator&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Debugger& operator=(Debugger const&);
    Debugger();
    Debugger(Debugger const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static uint ContextToId(::JSContext* ctx, void*);

    MCNAPI static char const* ContextToModuleUuidLowerCase(::JSContext* ctx, void*);

    MCNAPI static void MessageHandler(void* udata, char const* message, uint64 length);

    MCNAPI static void NotifyResume(void* udata);

    MCNAPI static char const* ToTypeName(::JSContext* ctx, ::JSValue val);

    MCNAPI static void TransportClose(::JSRuntime*, void* udata);

    MCNAPI static uint64 TransportPeek(void* udata);

    MCNAPI static uint64 TransportRead(void* udata, char* buffer, uint64 length);

    MCNAPI static uint64 TransportWrite(void* udata, char const* buffer, uint64 length);

    MCNAPI static int ValidatePath(void* udata, char const* path);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $attach(
        bool                                      performHandshake,
        ::std::optional<::std::string>            targetModuleUuid,
        ::std::function<void(::std::string_view)> handler
    );

    MCNAPI void $detach();

    MCNAPI bool $closed() const;

    MCNAPI void $pumpMessages();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Scripting::QuickJS
