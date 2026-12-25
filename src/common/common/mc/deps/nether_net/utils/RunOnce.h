#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { struct NetworkID; }
// clang-format on

namespace NetherNet {

template <typename T0>
class RunOnce : public ::std::function<T0> {
public:
    // RunOnce inner types define
#if !defined(LL_PLAT_A)
    using Base = ::std::function<T0>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk216cc6;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RunOnce& operator=(RunOnce const&);

    RunOnce();
#endif
    // NOLINTEND
};

} // namespace NetherNet
