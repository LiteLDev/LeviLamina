#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace Social::Events {

class Property {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk54a777;
    ::ll::UntypedStorage<8, 16>                    mUnk653403;
    ::ll::UntypedStorage<1, 1>                     mUnke2f3d1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Property();

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::Social::Events::Property const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Property() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Property& operator=(Property const&);
    Property(Property const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Social::Events
