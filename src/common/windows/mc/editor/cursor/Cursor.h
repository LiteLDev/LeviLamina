#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
namespace Editor::Cursor { struct AttachmentProperties; }
namespace Editor::Cursor { struct CursorState; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Cursor {

class Cursor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 32> mUnkaa5805;
    ::ll::UntypedStorage<4, 60> mUnk8b18c3;
    ::ll::UntypedStorage<4, 96> mUnk40e610;
    ::ll::UntypedStorage<4, 36> mUnk9b3c82;
    ::ll::UntypedStorage<4, 28> mUnk1b82cf;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Cursor();

    virtual void setCursorState(::Editor::Cursor::CursorState&& state);

    virtual void setCursorState(::Editor::Cursor::CursorState const& state);

    virtual void setAttachmentProperties(::Editor::Cursor::AttachmentProperties&& props);

    virtual void setAttachmentProperties(::Editor::Cursor::AttachmentProperties const& props);

    virtual ::Scripting::Result_deprecated<::BlockPos> moveCursor(::glm::ivec3 const& offset);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Cursor() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Cursor& operator=(Cursor const&);
    Cursor(Cursor const&);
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

    MCNAPI void $setCursorState(::Editor::Cursor::CursorState const& state);

    MCNAPI void $setAttachmentProperties(::Editor::Cursor::AttachmentProperties&& props);

    MCNAPI void $setAttachmentProperties(::Editor::Cursor::AttachmentProperties const& props);

    MCNAPI ::Scripting::Result_deprecated<::BlockPos> $moveCursor(::glm::ivec3 const& offset);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Cursor
