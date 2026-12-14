#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace glTF {

struct Node {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka2e4b1;
    ::ll::UntypedStorage<8, 24>                    mUnk7b0499;
    ::ll::UntypedStorage<8, 24>                    mUnk46d183;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk979992;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk67695c;
    ::ll::UntypedStorage<4, 68>                    mUnk8b4efe;
    ::ll::UntypedStorage<4, 8>                     mUnkc18160;
    ::ll::UntypedStorage<4, 20>                    mUnka9e6dd;
    ::ll::UntypedStorage<4, 16>                    mUnk448783;
    ::ll::UntypedStorage<4, 16>                    mUnkadb8ed;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk42c83c;
    ::ll::UntypedStorage<4, 4>                     mUnke39ddc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Node();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~Node();
#endif

#if defined(LL_PLAT_A)
    MCNAPI Node(::glTF::Node const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Node() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    Node& operator=(Node const&);
#endif

#if defined(LL_PLAT_C)
    Node& operator=(Node const&);
    Node(Node const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::glTF::Node const&);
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

} // namespace glTF
