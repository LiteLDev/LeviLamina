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

class MouseBindingUnregisterPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::MouseBindingUnregisterPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk8fbdf7;
    ::ll::UntypedStorage<8, 48> mUnk6f90fd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MouseBindingUnregisterPayload() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MouseBindingUnregisterPayload(::HashedString const& contextId, ::HashedString const& bindingId);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MouseBindingUnregisterPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MouseBindingUnregisterPayload& operator=(MouseBindingUnregisterPayload const&);
    MouseBindingUnregisterPayload(MouseBindingUnregisterPayload const&);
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
