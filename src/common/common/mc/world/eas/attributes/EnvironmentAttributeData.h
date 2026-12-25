#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EAS {

struct EnvironmentAttributeData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk3d7c41;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(160, 152)> mUnk86f37c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI EnvironmentAttributeData(::EAS::EnvironmentAttributeData const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EnvironmentAttributeData& operator=(EnvironmentAttributeData const&);
    EnvironmentAttributeData();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::EAS::EnvironmentAttributeData const&);
#endif
    // NOLINTEND
};

} // namespace EAS
