#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/chunks/point_lighting/PassState.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class SubChunkPos;
namespace PointLighting::Detail { struct TransitioningStaticLight; }
namespace brstd { template <uint64 T0, typename T1> class bitset; }
// clang-format on

namespace PointLighting::Detail {

struct ColorGroup {
public:
    // member variables
    // NOLINTBEGIN
    int   mColorARGB;
    float mSharedLerp;
    ::brstd::flat_map<
        ::BlockPos,
        ::PointLighting::Detail::TransitioningStaticLight,
        ::std::less<::BlockPos>,
        ::std::vector<::BlockPos>,
        ::std::vector<::PointLighting::Detail::TransitioningStaticLight>>
                                mLights;
    ::ll::UntypedStorage<8, 24> mTransitioningLights;
    ::ll::UntypedStorage<8, 24> mUnacquiredLights;
    ::ll::UntypedStorage<8, 24> mDirtySubChunks;
    ::brstd::flat_map<
        ::SubChunkPos,
        ::brstd::bitset<27, uint>,
        ::std::less<::SubChunkPos>,
        ::std::vector<::SubChunkPos>,
        ::std::vector<::brstd::bitset<27, uint>>>
                                       mWrittenFootprint;
    ::PointLighting::Detail::PassState mPassState;
    ::ll::UntypedStorage<8, 24>        mInFlightSubChunks;
    ::ll::UntypedStorage<8, 24>        mPassOrigins;
    ::ll::UntypedStorage<8, 24>        mPassOldCells;
    ::ll::UntypedStorage<8, 24>        mPassNewCells;
    ::ll::UntypedStorage<8, 24>        mPassClaimedNeighbors;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ColorGroup(::PointLighting::Detail::ColorGroup&&);
#endif

    MCNAPI ~ColorGroup();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ColorGroup& operator=(ColorGroup const&);
    ColorGroup();
    ColorGroup(ColorGroup const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::PointLighting::Detail::ColorGroup&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace PointLighting::Detail
