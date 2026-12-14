#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
// clang-format on

namespace Poi {

class TagBuilder {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk70b828;
    ::ll::UntypedStorage<8, 24>                    mUnkb9ff2d;
    ::ll::UntypedStorage<8, 24>                    mUnkf94dca;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~TagBuilder();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TagBuilder() = default;

    explicit TagBuilder(::HashedString);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TagBuilder& operator=(TagBuilder const&);
#endif

#if defined(LL_PLAT_A)
    TagBuilder& operator=(TagBuilder const&);
    TagBuilder(TagBuilder const&);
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

} // namespace Poi
