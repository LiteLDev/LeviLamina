#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#include "mc/editor/cursor/Cursor.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
namespace Editor::Cursor { struct CursorState; }
namespace Editor::Network { class PayloadServiceProvider; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Cursor {

class ServerCursor : public ::Editor::Cursor::Cursor,
                     public ::Bedrock::EnableNonOwnerReferences,
                     public ::EnableGetWeakRef<::Editor::Cursor::ServerCursor> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5b269c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerCursor() /*override*/;

    virtual void setCursorState(::Editor::Cursor::CursorState&& state) /*override*/;

    virtual ::Scripting::Result_deprecated<::BlockPos> moveCursor(::glm::ivec3 const& offset) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ServerCursor(::Editor::Network::PayloadServiceProvider&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerCursor& operator=(ServerCursor const&);
    ServerCursor();
    ServerCursor(ServerCursor const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $setCursorState(::Editor::Cursor::CursorState&& state);

    MCNAPI ::Scripting::Result_deprecated<::BlockPos> $moveCursor(::glm::ivec3 const& offset);
    // NOLINTEND
};

} // namespace Editor::Cursor
