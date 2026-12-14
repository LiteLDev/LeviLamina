#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/small_vector.h"

namespace VoxelShapes {

class IndexMerger {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mCoords;
    ::ll::UntypedStorage<8, 64> mIndices;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI IndexMerger(
        ::Bedrock::small_vector<float, 12> const& first,
        ::Bedrock::small_vector<float, 12> const& second,
        bool                                      canTrimExcessOfFirst,
        bool                                      canTrimExcessOfSecond
    );

#if defined(LL_PLAT_A)
    MCNAPI ~IndexMerger();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IndexMerger();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::small_vector<float, 12> const& emptyShapeCoords();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::small_vector<float, 12> const& first,
        ::Bedrock::small_vector<float, 12> const& second,
        bool                                      canTrimExcessOfFirst,
        bool                                      canTrimExcessOfSecond
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace VoxelShapes
