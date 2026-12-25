#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace ScriptDebuggerMessages { class INetworkPayload; }
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace ScriptDebuggerMessages {

struct ScriptDebuggerPacket {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk36f178;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 48)> mUnkc1efdc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptDebuggerPacket();

    MCNAPI bool deserialize(::std::string const& rawData, ::cereal::ReflectionCtx const& cerealContext);

#if !defined(LL_PLAT_A)
    MCNAPI ::std::string serialize(::cereal::ReflectionCtx const& cerealContext) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDebuggerPacket& operator=(ScriptDebuggerPacket const&);
    ScriptDebuggerPacket();
    ScriptDebuggerPacket(ScriptDebuggerPacket const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::ScriptDebuggerMessages::ScriptDebuggerPacket
    fromPayload(::ScriptDebuggerMessages::INetworkPayload const& payload, ::cereal::ReflectionCtx const& ctx);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptDebuggerMessages
