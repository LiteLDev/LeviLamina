#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EAS {

struct AttributeLayerData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc4fd04;
    ::ll::UntypedStorage<4, 4>                     mUnk723b8f;
    ::ll::UntypedStorage<4, 12>                    mUnk2362c8;
    ::ll::UntypedStorage<8, 24>                    mUnkc77ae2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::EAS::AttributeLayerData const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI AttributeLayerData(::EAS::AttributeLayerData const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AttributeLayerData& operator=(AttributeLayerData const&);
    AttributeLayerData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::EAS::AttributeLayerData const&);
#endif
    // NOLINTEND
};

} // namespace EAS
