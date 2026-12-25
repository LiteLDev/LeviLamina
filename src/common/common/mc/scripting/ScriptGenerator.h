#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ContextId; }
namespace Scripting { template <typename T0, typename T1, typename T2> class Generator; }
// clang-format on

class ScriptGenerator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>   mUnk650047;
    ::ll::UntypedStorage<8, 96>  mUnk55fe0f;
    ::ll::UntypedStorage<8, 184> mUnk47f7ba;
    ::ll::UntypedStorage<1, 1>   mUnk6289a7;
    ::ll::UntypedStorage<1, 1>   mUnkbd63ee;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptGenerator();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptGenerator() = default;

    ScriptGenerator(::std::pair<::Scripting::ContextId, uint>, ::Scripting::Generator<void, void, void>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptGenerator& operator=(ScriptGenerator const&);
    ScriptGenerator(ScriptGenerator const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
