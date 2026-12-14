#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace astc_codec {

class IntegerSequenceCodec : public ::ll::IndirectReturn<IntegerSequenceCodec> {
public:
    // IntegerSequenceCodec inner types define
    enum class EncodingMode : LL_PLATVAL_CA(int, uint){
        kTritEncoding  = 0,
        kQuintEncoding = 1,
        kBitEncoding   = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkdc467d;
    ::ll::UntypedStorage<4, 4> mUnkd9bf96;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit IntegerSequenceCodec(int range);
#endif

#if defined(LL_PLAT_A)
    MCNAPI IntegerSequenceCodec(int trits, int quints, int bits);

    MCNAPI int EncodedBlockSize() const;

    MCNAPI void InitializeWithCounts(int trits, int quints, int bits);

    MCNAPI int NumValsPerBlock() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit IntegerSequenceCodec(int range);
#endif

#if !defined(LL_PLAT_A)
    IntegerSequenceCodec(int trits, int quints, int bits);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IntegerSequenceCodec& operator=(IntegerSequenceCodec const&);
    IntegerSequenceCodec();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static int GetBitCount(int num_vals, int trits, int quints, int bits);
#endif

#if defined(LL_PLAT_C)
    MCNAPI static int GetBitCountForRange(int num_vals, int range);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void GetCountsForRange(int range, int* trits, int* quints, int* bits);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(int range);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int trits, int quints, int bits);
#endif
    // NOLINTEND
};

} // namespace astc_codec
