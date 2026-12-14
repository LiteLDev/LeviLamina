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

class CursorServiceCreateCursorPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::CursorServiceCreateCursorPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 60> mUnkaa2f46;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CursorServiceCreateCursorPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CursorServiceCreateCursorPayload() = default;

    explicit CursorServiceCreateCursorPayload(::Editor::Cursor::CursorState const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CursorServiceCreateCursorPayload& operator=(CursorServiceCreateCursorPayload const&);
    CursorServiceCreateCursorPayload(CursorServiceCreateCursorPayload const&);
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
