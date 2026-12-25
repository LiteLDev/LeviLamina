#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class KeyBindingUnregisterPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::KeyBindingUnregisterPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk5e9e9e;
    ::ll::UntypedStorage<8, 48> mUnk6ad877;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~KeyBindingUnregisterPayload() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI KeyBindingUnregisterPayload(::HashedString const& contextId, ::HashedString const& bindingId);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    KeyBindingUnregisterPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    KeyBindingUnregisterPayload& operator=(KeyBindingUnregisterPayload const&);
    KeyBindingUnregisterPayload(KeyBindingUnregisterPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::HashedString const& contextId, ::HashedString const& bindingId);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
