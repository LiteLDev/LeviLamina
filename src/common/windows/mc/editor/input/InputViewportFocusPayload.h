#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class InputViewportFocusPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::InputViewportFocusPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk8753a1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InputViewportFocusPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InputViewportFocusPayload() = default;

    explicit InputViewportFocusPayload(bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InputViewportFocusPayload& operator=(InputViewportFocusPayload const&);
    InputViewportFocusPayload(InputViewportFocusPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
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
