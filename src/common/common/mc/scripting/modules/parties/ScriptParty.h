#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ServerLevel;
namespace Scripting { class WeakLifetimeScope; }
// clang-format on

namespace ScriptModuleParties {

class ScriptParty {
public:
    // ScriptParty inner types declare
    // clang-format off
    struct Key;
    // clang-format on

    // ScriptParty inner types define
    struct Key {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb59937;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Key& operator=(Key const&);
        Key();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk16c7f4;
    ::ll::UntypedStorage<8, 8>                     mUnk858c10;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk28a7e9;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptParty(::Scripting::WeakLifetimeScope, ::ServerLevel&, ::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptParty& operator=(ScriptParty const&);
    ScriptParty();
    // NOLINTEND
};

} // namespace ScriptModuleParties
