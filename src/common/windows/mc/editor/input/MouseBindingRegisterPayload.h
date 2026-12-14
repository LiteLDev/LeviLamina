#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Editor::Input { class MouseBinding; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class MouseBindingRegisterPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::MouseBindingRegisterPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk715732;
    ::ll::UntypedStorage<8, 48> mUnk396b7e;
    ::ll::UntypedStorage<4, 4>  mUnkaa335c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MouseBindingRegisterPayload() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MouseBindingRegisterPayload(
        ::HashedString const&                contextId,
        ::HashedString const&                bindingId,
        ::Editor::Input::MouseBinding const& binding
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MouseBindingRegisterPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MouseBindingRegisterPayload& operator=(MouseBindingRegisterPayload const&);
    MouseBindingRegisterPayload(MouseBindingRegisterPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::HashedString const&                contextId,
        ::HashedString const&                bindingId,
        ::Editor::Input::MouseBinding const& binding
    );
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
