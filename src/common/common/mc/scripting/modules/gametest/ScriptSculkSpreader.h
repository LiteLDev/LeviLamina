#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace ScriptModuleGameTest {

class ScriptSculkSpreader {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope mScope;
    ::BlockSource*                 mBlockSource;
    ::BlockPos                     mCatalystPos;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<int> getMaxCharge() const;

    MCNAPI ::Scripting::Result_deprecated<int> getNumberOfCursors() const;

    MCNAPI ::Scripting::Result_deprecated<int> getTotalCharge() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptSculkSpreader(::BlockSource&, ::BlockPos const&, ::Scripting::WeakLifetimeScope const&);

    ScriptSculkSpreader(::ScriptModuleGameTest::ScriptSculkSpreader&&) = default;

    ::ScriptModuleGameTest::ScriptSculkSpreader& operator=(::ScriptModuleGameTest::ScriptSculkSpreader&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptSculkSpreader& operator=(ScriptSculkSpreader const&);
    ScriptSculkSpreader();
    ScriptSculkSpreader(ScriptSculkSpreader const&);
#endif

#if defined(LL_PLAT_A)
    ScriptSculkSpreader& operator=(ScriptSculkSpreader const&);
    ScriptSculkSpreader();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleGameTest
