#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/debugger/script_debugger_messages/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace ScriptDebuggerMessages { class ProfilerCapture; }
namespace ScriptDebuggerMessages { class ScriptDebuggerDiagnosticsPayload; }
namespace ScriptDebuggerMessages { class ScriptDiagnosticsSchemaPayload; }
namespace ScriptDebuggerMessages { struct CommandMessage; }
namespace ScriptDebuggerMessages { struct DebuggeeResponse; }
namespace ScriptDebuggerMessages { struct DebuggerRequestMessage; }
namespace ScriptDebuggerMessages { struct DiagnosticsSetActiveMessage; }
namespace ScriptDebuggerMessages { struct NotificationEvent; }
namespace ScriptDebuggerMessages { struct PrintEvent; }
namespace ScriptDebuggerMessages { struct ProtocolEvent; }
namespace ScriptDebuggerMessages { struct ProtocolResponse; }
namespace ScriptDebuggerMessages { struct StartProfilerMessage; }
namespace ScriptDebuggerMessages { struct StopProfilerMessage; }
namespace cereal { class DynamicValue; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace ScriptDebuggerMessages {

template <typename T0>
class NetworkPayload {};

template <>
class NetworkPayload<::ScriptDebuggerMessages::ProfilerCapture> : public ::ScriptDebuggerMessages::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::cereal::DynamicValue serialize(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx) /*override*/;

    virtual ::std::string_view getPayloadType() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::cereal::DynamicValue $serialize(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx);

    MCNAPI ::std::string_view $getPayloadType() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::ScriptDebuggerMessages::ScriptDebuggerDiagnosticsPayload>
: public ::ScriptDebuggerMessages::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::cereal::DynamicValue serialize(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx) /*override*/;

    virtual ::std::string_view getPayloadType() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::cereal::DynamicValue $serialize(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx);

    MCNAPI ::std::string_view $getPayloadType() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::ScriptDebuggerMessages::ScriptDiagnosticsSchemaPayload>
: public ::ScriptDebuggerMessages::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::cereal::DynamicValue serialize(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx) /*override*/;

    virtual ::std::string_view getPayloadType() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::cereal::DynamicValue $serialize(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx);

    MCNAPI ::std::string_view $getPayloadType() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::ScriptDebuggerMessages::CommandMessage> : public ::ScriptDebuggerMessages::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::cereal::DynamicValue serialize(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx) /*override*/;

    virtual ::std::string_view getPayloadType() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::cereal::DynamicValue $serialize(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx);

    MCNAPI ::std::string_view $getPayloadType() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::ScriptDebuggerMessages::DebuggeeResponse> : public ::ScriptDebuggerMessages::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::cereal::DynamicValue serialize(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx) /*override*/;

    virtual ::std::string_view getPayloadType() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::cereal::DynamicValue $serialize(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx);

    MCNAPI ::std::string_view $getPayloadType() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::ScriptDebuggerMessages::DebuggerRequestMessage>
: public ::ScriptDebuggerMessages::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::cereal::DynamicValue serialize(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx) /*override*/;

    virtual ::std::string_view getPayloadType() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::cereal::DynamicValue $serialize(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx);

    MCNAPI ::std::string_view $getPayloadType() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::ScriptDebuggerMessages::DiagnosticsSetActiveMessage>
: public ::ScriptDebuggerMessages::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::cereal::DynamicValue serialize(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx) /*override*/;

    virtual ::std::string_view getPayloadType() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::cereal::DynamicValue $serialize(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx);

    MCNAPI ::std::string_view $getPayloadType() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::ScriptDebuggerMessages::NotificationEvent> : public ::ScriptDebuggerMessages::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::cereal::DynamicValue serialize(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx) /*override*/;

    virtual ::std::string_view getPayloadType() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::cereal::DynamicValue $serialize(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx);

    MCNAPI ::std::string_view $getPayloadType() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::ScriptDebuggerMessages::PrintEvent> : public ::ScriptDebuggerMessages::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::cereal::DynamicValue serialize(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx) /*override*/;

    virtual ::std::string_view getPayloadType() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::cereal::DynamicValue $serialize(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx);

    MCNAPI ::std::string_view $getPayloadType() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::ScriptDebuggerMessages::ProtocolEvent> : public ::ScriptDebuggerMessages::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::cereal::DynamicValue serialize(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx) /*override*/;

    virtual ::std::string_view getPayloadType() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::cereal::DynamicValue $serialize(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx);

    MCNAPI ::std::string_view $getPayloadType() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::ScriptDebuggerMessages::ProtocolResponse> : public ::ScriptDebuggerMessages::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::cereal::DynamicValue serialize(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx) /*override*/;

    virtual ::std::string_view getPayloadType() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::cereal::DynamicValue $serialize(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx);

    MCNAPI ::std::string_view $getPayloadType() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::ScriptDebuggerMessages::StartProfilerMessage>
: public ::ScriptDebuggerMessages::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::cereal::DynamicValue serialize(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx) /*override*/;

    virtual ::std::string_view getPayloadType() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::cereal::DynamicValue $serialize(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx);

    MCNAPI ::std::string_view $getPayloadType() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::ScriptDebuggerMessages::StopProfilerMessage> : public ::ScriptDebuggerMessages::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::cereal::DynamicValue serialize(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx) /*override*/;

    virtual ::std::string_view getPayloadType() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::cereal::DynamicValue $serialize(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $deserialize(::cereal::DynamicValue const& rawData, ::cereal::ReflectionCtx const& ctx);

    MCNAPI ::std::string_view $getPayloadType() const;
    // NOLINTEND
};

} // namespace ScriptDebuggerMessages
