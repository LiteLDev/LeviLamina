#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/IDebuggerTransport.h"

// auto generated forward declare list
// clang-format off
class IScriptDebuggerWatchdog;
// clang-format on

class ScriptDebuggerTransport : public ::Scripting::IDebuggerTransport {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>   mUnkf96316;
    ::ll::UntypedStorage<8, 8>   mUnk323082;
    ::ll::UntypedStorage<8, 136> mUnk91cb9a;
    ::ll::UntypedStorage<8, 8>   mUnk9fb879;
    ::ll::UntypedStorage<8, 8>   mUnk23a39e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptDebuggerTransport() /*override*/;

    virtual bool listen(ushort port) /*override*/;

    virtual bool connect(::std::string const& host, ushort port) /*override*/;

    virtual bool selectClient(::std::string& outClient) /*override*/;

    virtual bool started() const /*override*/;

    virtual bool connected() const /*override*/;

    virtual bool lostConnection() const /*override*/;

    virtual bool readyClose() const /*override*/;

    virtual void close() /*override*/;

    virtual bool peek() const /*override*/;

    virtual bool receive(char* buffer, uint64 length) /*override*/;

    virtual void send(char const* buffer, uint64 length) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool listen(ushort port, ::std::optional<::std::string> const& bindAddress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptDebuggerTransport(::IScriptDebuggerWatchdog&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDebuggerTransport& operator=(ScriptDebuggerTransport const&);
    ScriptDebuggerTransport();
    ScriptDebuggerTransport(ScriptDebuggerTransport const&);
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
    MCNAPI bool $listen(ushort port);

    MCNAPI bool $connect(::std::string const& host, ushort port);

    MCNAPI bool $selectClient(::std::string& outClient);

    MCNAPI bool $started() const;

    MCNAPI bool $connected() const;

    MCNAPI bool $lostConnection() const;

    MCNAPI bool $readyClose() const;

    MCNAPI void $close();

    MCNAPI bool $peek() const;

    MCNAPI bool $receive(char* buffer, uint64 length);

    MCNAPI void $send(char const* buffer, uint64 length);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
