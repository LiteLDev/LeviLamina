#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/cursor/ControlMode.h"
#include "mc/editor/cursor/TargetMode.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
namespace mce { class Color; }
// clang-format on

namespace Editor::Cursor {

struct CursorState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 20> mUnke6c41c;
    ::ll::UntypedStorage<4, 20> mUnkf0af4c;
    ::ll::UntypedStorage<4, 4>  mUnk324cec;
    ::ll::UntypedStorage<4, 4>  mUnk148822;
    ::ll::UntypedStorage<1, 1>  mUnkf397d2;
    ::ll::UntypedStorage<4, 4>  mUnk614e0c;
    ::ll::UntypedStorage<1, 1>  mUnk46d8c6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::Editor::Cursor::CursorState const& rhs) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CursorState() = default;

    CursorState(
        ::mce::Color const&,
        ::mce::Color const&,
        ::Editor::Cursor::TargetMode,
        ::Editor::Cursor::ControlMode,
        bool,
        int,
        bool
    );

    CursorState(::Editor::Cursor::CursorState const&) = default;

    CursorState(::Editor::Cursor::CursorState&&) = default;

    ::Editor::Cursor::CursorState& operator=(::Editor::Cursor::CursorState const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor::Cursor
