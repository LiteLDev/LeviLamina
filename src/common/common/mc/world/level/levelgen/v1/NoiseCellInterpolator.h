#pragma once

#include "mc/_HeaderOutputPredefine.h"

class NoiseCellInterpolator {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::span<float const> mInputValues;
    float                    mNoise000;
    float                    mNoise100;
    float                    mNoise001;
    float                    mNoise101;
    float                    mNoise010;
    float                    mNoise110;
    float                    mNoise011;
    float                    mNoise111;
    float                    mValueXY00;
    float                    mValueXY10;
    float                    mValueXY01;
    float                    mValueXY11;
    float                    mValueY0;
    float                    mValueY1;
    float                    mLerpedValue;
    float                    mXZDeltaSize;
    float                    mYDeltaSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI float getLerpedValue() const;
#endif

    MCNAPI void selectCellXZ(int xzMinMinIdx, int xzMinMaxIdx, int xzMaxMinIdx, int xzMaxMaxIdx);

#if defined(LL_PLAT_A)
    MCNAPI void updateForX(uchar x);

    MCNAPI void updateForZ(uchar z);

    MCNAPI NoiseCellInterpolator(::gsl::span<float const> noiseBuffer, int blocksPerCellXZ, int blocksPerCellY);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NoiseCellInterpolator() = default;

#if !defined(LL_PLAT_A)
    explicit NoiseCellInterpolator(::gsl::span<float const>);

    NoiseCellInterpolator(::gsl::span<float const>, int, int);
#endif

#if defined(LL_PLAT_A)
    explicit NoiseCellInterpolator(::gsl::span<float const>);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::gsl::span<float const> noiseBuffer, int blocksPerCellXZ, int blocksPerCellY);
#endif
    // NOLINTEND
};
