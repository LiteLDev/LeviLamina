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

class KeyBindingStatePayload : public ::Editor::Network::NetworkPayload<::Editor::Network::KeyBindingStatePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnkfcbac2;
    ::ll::UntypedStorage<8, 48> mUnka872bf;
    ::ll::UntypedStorage<4, 8>  mUnk3e75dc;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~KeyBindingStatePayload() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI KeyBindingStatePayload(
        ::HashedString const& contextId,
        ::HashedString const& bindingId,
        ::std::optional<int>  processingState
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    KeyBindingStatePayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    KeyBindingStatePayload& operator=(KeyBindingStatePayload const&);
    KeyBindingStatePayload(KeyBindingStatePayload const&);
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
        ::HashedString const& contextId,
        ::HashedString const& bindingId,
        ::std::optional<int>  processingState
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
