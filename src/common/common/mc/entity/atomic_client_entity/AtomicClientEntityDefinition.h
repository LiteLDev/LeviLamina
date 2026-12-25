#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class AtomicClientEntityDefinitionDescriptor;
#endif
// clang-format on

class AtomicClientEntityDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(136, 96)>  mUnka35ad0;
    ::ll::UntypedStorage<8, 48>                      mUnk2639f6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk66ebd1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(200, 248)> mUnkedc3cf;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI AtomicClientEntityDefinition(::AtomicClientEntityDefinition&& other);

    MCNAPI explicit AtomicClientEntityDefinition(::std::string const& identifier);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~AtomicClientEntityDefinition();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void parse(::std::string const& identifier, ::AtomicClientEntityDefinitionDescriptor descriptor);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AtomicClientEntityDefinition(::AtomicClientEntityDefinition const&) = default;

#if !defined(LL_PLAT_C)
    AtomicClientEntityDefinition(::AtomicClientEntityDefinition&& other) = default;

    explicit AtomicClientEntityDefinition(::std::string const& identifier);
#endif

#if defined(LL_PLAT_S)
    ~AtomicClientEntityDefinition() = default;
#endif

    ::AtomicClientEntityDefinition& operator=(::AtomicClientEntityDefinition const&) = default;

    ::AtomicClientEntityDefinition& operator=(::AtomicClientEntityDefinition&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AtomicClientEntityDefinition();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::AtomicClientEntityDefinition&& other);

    MCNAPI void* $constructor(::std::string const& identifier);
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
