#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#include "mc/editor/cursor/Cursor.h"

namespace Editor::Cursor {

class ClientCursor : public ::Editor::Cursor::Cursor,
                     public ::Bedrock::EnableNonOwnerReferences,
                     public ::EnableGetWeakRef<::Editor::Cursor::ClientCursor> {};

} // namespace Editor::Cursor
