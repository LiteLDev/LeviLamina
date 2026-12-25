#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/debugger/script_debugger_messages/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { class DynamicValue; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace ScriptDebuggerMessages {

template <typename T0>
class NetworkPayload : public ::ScriptDebuggerMessages::INetworkPayload {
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
