#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/voxel_shapes/MergerIndexPair.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, uint T1> class small_vector; }
// clang-format on

namespace VoxelShapes {

class IterableIndexMerger {
public:
    // IterableIndexMerger inner types declare
    // clang-format off
    struct Iterator;
    struct StartPoint;
    // clang-format on

    // IterableIndexMerger inner types define
    struct Iterator {
    public:
        // member variables
        // NOLINTBEGIN
        ::VoxelShapes::IterableIndexMerger const& source;
        ::VoxelShapes::MergerIndexPair            indices;
        float                                     coord;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ::VoxelShapes::IterableIndexMerger::Iterator& operator++();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Iterator& operator=(Iterator const&);
        Iterator();
#endif
        // NOLINTEND
    };

    struct StartPoint {
    public:
        // member variables
        // NOLINTBEGIN
        schar first;
        schar second;
        float coord;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::small_vector<float, 12> const&            mFirst;
    ::Bedrock::small_vector<float, 12> const&            mSecond;
    bool                                                 mCanTrimExcessOfFirst;
    bool                                                 mCanTrimExcessOfSecond;
    ::VoxelShapes::IterableIndexMerger::StartPoint const mStart;
    uchar                                                mEndOffset;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::VoxelShapes::IterableIndexMerger::StartPoint findStart() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IterableIndexMerger(
        ::Bedrock::small_vector<float, 12> const&,
        ::Bedrock::small_vector<float, 12> const&,
        bool,
        bool,
        bool
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IterableIndexMerger& operator=(IterableIndexMerger const&);
    IterableIndexMerger();
    // NOLINTEND
};

} // namespace VoxelShapes
