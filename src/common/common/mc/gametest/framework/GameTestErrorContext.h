#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace gametest {

struct GameTestErrorContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk7e31f6;
    ::ll::UntypedStorage<4, 12> mUnkbe6ac0;
    ::ll::UntypedStorage<4, 4>  mUnkfb8b74;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GameTestErrorContext& operator=(GameTestErrorContext const&);
    GameTestErrorContext();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND
};

} // namespace gametest
