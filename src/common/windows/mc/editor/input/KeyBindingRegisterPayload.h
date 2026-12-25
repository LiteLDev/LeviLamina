#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Editor::Input { class KeyBinding; }
namespace Editor::Input { struct BindingInfo; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class KeyBindingRegisterPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::KeyBindingRegisterPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48>  mUnkef5970;
    ::ll::UntypedStorage<8, 48>  mUnk8565b2;
    ::ll::UntypedStorage<4, 12>  mUnkb86472;
    ::ll::UntypedStorage<8, 176> mUnk9b081c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~KeyBindingRegisterPayload() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI KeyBindingRegisterPayload(::Editor::Network::KeyBindingRegisterPayload const&);

    MCNAPI KeyBindingRegisterPayload(
        ::HashedString const&               contextId,
        ::HashedString const&               bindingId,
        ::Editor::Input::KeyBinding const&  binding,
        ::Editor::Input::BindingInfo const& info
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    KeyBindingRegisterPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    KeyBindingRegisterPayload& operator=(KeyBindingRegisterPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::KeyBindingRegisterPayload const&);

    MCNAPI void* $constructor(
        ::HashedString const&               contextId,
        ::HashedString const&               bindingId,
        ::Editor::Input::KeyBinding const&  binding,
        ::Editor::Input::BindingInfo const& info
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
