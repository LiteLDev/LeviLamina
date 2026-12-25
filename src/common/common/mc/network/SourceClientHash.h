#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"

// auto generated forward declare list
// clang-format off
class NetworkIdentifier;
// clang-format on

class SourceClientHash {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkff3bb8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SourceClientHash(::NetworkIdentifier source, ::SubClientId subClientId);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SourceClientHash() = default;

#if !defined(LL_PLAT_A)
    SourceClientHash(::NetworkIdentifier source, ::SubClientId subClientId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SourceClientHash& operator=(SourceClientHash const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::NetworkIdentifier source, ::SubClientId subClientId);
#endif
    // NOLINTEND
};
