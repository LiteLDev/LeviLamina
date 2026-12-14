#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::MallocRedirect {

class ScopedDisable {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScopedDisable() = default;

    ~ScopedDisable() = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<void (*)()> mDisableForCurrentThread();

    MCNAPI static ::std::add_lvalue_reference_t<void (*)()> mEnableForCurrentThread();
#endif
    // NOLINTEND
};

} // namespace Bedrock::MallocRedirect
