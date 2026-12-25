#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace JsonUtil {

class EmptyClass {
public:
    // EmptyClass inner types define
    using _TLocalType = ::JsonUtil::EmptyClass;

#if !defined(LL_PLAT_A)
    using _TRootType = ::std::nullptr_t;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkb0ef32;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EmptyClass& operator=(EmptyClass const&);
    EmptyClass();
#endif
    // NOLINTEND
};

} // namespace JsonUtil
