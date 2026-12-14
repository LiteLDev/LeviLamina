#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Cursor { struct Position; }
namespace Editor::Cursor { struct Ray; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class CursorServicePositionChangePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::CursorServicePositionChangePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 36> mUnk1f0fdd;
    ::ll::UntypedStorage<4, 32> mUnkc43c31;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CursorServicePositionChangePayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CursorServicePositionChangePayload() = default;

    CursorServicePositionChangePayload(::Editor::Cursor::Ray, ::std::optional<::Editor::Cursor::Position>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CursorServicePositionChangePayload& operator=(CursorServicePositionChangePayload const&);
    CursorServicePositionChangePayload(CursorServicePositionChangePayload const&);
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
