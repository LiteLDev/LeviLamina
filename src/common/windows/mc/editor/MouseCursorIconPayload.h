#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/MouseCursorIconType.h"
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class MouseCursorIconPayload : public ::Editor::Network::NetworkPayload<::Editor::Network::MouseCursorIconPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnkdd87bc;
    ::ll::UntypedStorage<4, 8>  mUnkf3f845;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MouseCursorIconPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MouseCursorIconPayload() = default;

    MouseCursorIconPayload(::HashedString const&, ::std::optional<::Editor::Input::MouseCursorIconType>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MouseCursorIconPayload& operator=(MouseCursorIconPayload const&);
    MouseCursorIconPayload(MouseCursorIconPayload const&);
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
