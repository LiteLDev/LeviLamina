#pragma once

#include "mc/_HeaderOutputPredefine.h"

class AtomicClientEntityDefinitionDescriptor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)> mUnk8db317;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnke80342;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~AtomicClientEntityDefinitionDescriptor();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::AtomicClientEntityDefinitionDescriptor& operator=(::AtomicClientEntityDefinitionDescriptor const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AtomicClientEntityDefinitionDescriptor() = default;

#if defined(LL_PLAT_S)
    ~AtomicClientEntityDefinitionDescriptor() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    AtomicClientEntityDefinitionDescriptor& operator=(AtomicClientEntityDefinitionDescriptor const&);
#endif

#if defined(LL_PLAT_C)
    AtomicClientEntityDefinitionDescriptor(AtomicClientEntityDefinitionDescriptor const&);
#endif

#if defined(LL_PLAT_A)
    AtomicClientEntityDefinitionDescriptor& operator=(AtomicClientEntityDefinitionDescriptor const&);
    AtomicClientEntityDefinitionDescriptor(AtomicClientEntityDefinitionDescriptor const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
