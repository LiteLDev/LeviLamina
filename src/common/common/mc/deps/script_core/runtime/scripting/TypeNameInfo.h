#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct TypeNameInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk968688;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkefb493;
    ::ll::UntypedStorage<1, 1>                     mUnk8b3241;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI TypeNameInfo(::std::string bindingName, ::std::string typeName, bool bound);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~TypeNameInfo();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    TypeNameInfo(::std::string bindingName, ::std::string typeName, bool bound);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TypeNameInfo& operator=(TypeNameInfo const&);
    TypeNameInfo();
#endif

#if defined(LL_PLAT_A)
    TypeNameInfo& operator=(TypeNameInfo const&);
    TypeNameInfo();
    TypeNameInfo(TypeNameInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string bindingName, ::std::string typeName, bool bound);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Scripting
