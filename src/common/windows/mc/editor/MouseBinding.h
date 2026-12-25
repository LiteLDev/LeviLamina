#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/MouseActionCategory.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Input {

class MouseBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk60c733;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MouseBinding() = default;

    explicit MouseBinding(::Editor::Input::MouseActionCategory);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MouseBinding& operator=(MouseBinding const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor::Input
