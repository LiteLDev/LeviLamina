#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

class IsotropicFaceData : public ::ll::IndirectReturn<IsotropicFaceData> {
public:
    // member variables
    // NOLINTBEGIN
    uchar mFaceTextureIsotropic;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI IsotropicFaceData();

    MCNAPI bool isTextureIsotropic(uchar face) const;
#endif

    MCNAPI bool setTextureIsotropic(::Json::Value const& isotropicData);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    IsotropicFaceData() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
