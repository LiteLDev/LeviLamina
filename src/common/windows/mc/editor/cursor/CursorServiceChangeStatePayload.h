#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Cursor { struct CursorState; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class CursorServiceChangeStatePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::CursorServiceChangeStatePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 60> mUnk3de23a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CursorServiceChangeStatePayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CursorServiceChangeStatePayload() = default;

    explicit CursorServiceChangeStatePayload(::Editor::Cursor::CursorState const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CursorServiceChangeStatePayload& operator=(CursorServiceChangeStatePayload const&);
    CursorServiceChangeStatePayload(CursorServiceChangeStatePayload const&);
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
