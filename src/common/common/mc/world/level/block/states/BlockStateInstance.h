#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockState;
// clang-format on

class BlockStateInstance {
public:
    template <typename T>
        requires(std::is_integral_v<T> || std::is_enum_v<T>)
    T get(ushort data) const {
        return static_cast<T>((data >> (mEndBit - mNumBits + 1)) & ((1 << mNumBits) - 1));
    }

public:
    // member variables
    // NOLINTBEGIN
    uint                                 mVariationCount;
    uint                                 mNumBits;
    uint                                 mEndBit;
    uint                                 mMask;
    ::gsl::not_null<::BlockState const*> mState;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockStateInstance(uint& startBit, uint numBits, uint variationCount, ::BlockState const& state);
#endif

    MCNAPI ::Block const*
    _trySet(ushort data, uint value, ::std::vector<::std::unique_ptr<::Block>> const& blockPermutations) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isValidData(uint data) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockStateInstance(uint& startBit, uint numBits, uint variationCount, ::BlockState const& state);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockStateInstance();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint& startBit, uint numBits, uint variationCount, ::BlockState const& state);
#endif
    // NOLINTEND
};
