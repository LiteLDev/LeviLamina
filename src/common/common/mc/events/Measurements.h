#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Social::Events { class Measurement; }
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace Social::Events {

class Measurements {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk6a5b0e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~Measurements();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Measurements() = default;

    explicit Measurements(::std::initializer_list<::Social::Events::Measurement>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Measurements& operator=(Measurements const&);
#endif

#if defined(LL_PLAT_A)
    Measurements& operator=(Measurements const&);
    Measurements(Measurements const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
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

} // namespace Social::Events
