#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/input/KeyInputType.h"
#include "mc/editor/input/Modifier.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Input {

class KeyBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkeb0c96;
    ::ll::UntypedStorage<4, 4> mUnk9aeb71;
    ::ll::UntypedStorage<4, 4> mUnkb5fa9d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    KeyBinding() = default;

    KeyBinding(int, ::Editor::Input::Modifier, ::Editor::Input::KeyInputType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    KeyBinding& operator=(KeyBinding const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor::Input
