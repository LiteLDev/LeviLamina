#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/util/molang/ExpressionNode.h"

struct NamedMolangScript {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString   mName;
    ::ExpressionNode mScript;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~NamedMolangScript();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NamedMolangScript(::HashedString const&, ::ExpressionNode const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NamedMolangScript();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
