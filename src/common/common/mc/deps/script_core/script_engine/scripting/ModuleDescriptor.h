#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct ModuleDescriptor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb5b242;
    ::ll::UntypedStorage<8, 16>                    mUnk54ac0c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkf5c200;
    ::ll::UntypedStorage<1, 1>                     mUnka437da;
    ::ll::UntypedStorage<1, 1>                     mUnk8656a2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ModuleDescriptor(::Scripting::ModuleDescriptor const&);
#endif

    MCNAPI ~ModuleDescriptor();

#if !defined(LL_PLAT_A)
    MCNAPI ::Scripting::ModuleDescriptor& operator=(::Scripting::ModuleDescriptor&&);
#endif

    MCNAPI ::std::string toString() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ModuleDescriptor& operator=(ModuleDescriptor const&);
    ModuleDescriptor();
#endif

#if defined(LL_PLAT_A)
    ModuleDescriptor& operator=(ModuleDescriptor const&);
    ModuleDescriptor();
    ModuleDescriptor(ModuleDescriptor const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Scripting::ModuleDescriptor const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
