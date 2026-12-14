#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

class CondVar : public ::ll::IndirectReturn<CondVar> {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 8> mUnkd96402;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CondVar() = default;

    CondVar(::absl::CondVar const&) = default;

    ::absl::CondVar& operator=(::absl::CondVar const&) = default;
#endif
    // NOLINTEND
};

} // namespace absl
