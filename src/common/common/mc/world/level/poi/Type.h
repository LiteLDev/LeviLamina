#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/level/poi/TagId.h"
#endif

namespace Poi {

struct Type {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1d9d4e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkc29ed5;
    ::ll::UntypedStorage<8, 8>                     mUnkd6add4;
    ::ll::UntypedStorage<2, 2>                     mUnk778c76;
    ::ll::UntypedStorage<1, 1>                     mUnkd6df66;
    ::ll::UntypedStorage<1, 1>                     mUnk613326;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Type();

#if defined(LL_PLAT_A)
    MCNAPI bool has(::std::string_view tag) const;

    MCNAPI bool has(::Poi::TagId tag) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Type& operator=(Type const&);
    Type();
    Type(Type const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Poi
