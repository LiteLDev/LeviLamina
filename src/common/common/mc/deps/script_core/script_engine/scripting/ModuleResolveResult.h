#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct ModuleResolveResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk261b22;
    ::ll::UntypedStorage<8, 24> mUnk618fe8;
    ::ll::UntypedStorage<8, 24> mUnk639c4c;
    ::ll::UntypedStorage<8, 24> mUnkf6e7d1;
    ::ll::UntypedStorage<8, 24> mUnkb6fb57;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ModuleResolveResult();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ModuleResolveResult& operator=(ModuleResolveResult const&);
    ModuleResolveResult();
    ModuleResolveResult(ModuleResolveResult const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
