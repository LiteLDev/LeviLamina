#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl::internal_any_invocable {

union TypeErasedState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk3c968a;
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 16), 16> mUnk1d1e8c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TypeErasedState& operator=(TypeErasedState const&);
    TypeErasedState();
#endif
    // NOLINTEND
};

} // namespace absl::internal_any_invocable
