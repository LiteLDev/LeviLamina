#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Scripting { struct ContextId; }
#endif
// clang-format on

namespace Scripting {

class ContextIdFreeList {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnkdfcca4;
    ::ll::UntypedStorage<1, 1>  mUnk788832;
    ::ll::UntypedStorage<8, 24> mUnk3ee8be;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ContextIdFreeList(uchar lowest, uchar highest);

    MCNAPI void returnId(::Scripting::ContextId id);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ContextIdFreeList(uchar lowest, uchar highest);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContextIdFreeList& operator=(ContextIdFreeList const&);
    ContextIdFreeList();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uchar lowest, uchar highest);
#endif
    // NOLINTEND
};

} // namespace Scripting
