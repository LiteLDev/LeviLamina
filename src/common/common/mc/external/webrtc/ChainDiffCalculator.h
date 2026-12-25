#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0, uint64 T1, typename T2> class InlinedVector; }
// clang-format on

namespace webrtc {

class ChainDiffCalculator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 72> mUnke313d8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ChainDiffCalculator();
#endif

    MCNAPI ::absl::InlinedVector<int, 4, ::std::allocator<int>> ChainDiffs(int64 frame_id) const;

    MCNAPI ::absl::InlinedVector<int, 4, ::std::allocator<int>> From(int64 frame_id, ::std::vector<bool> const& chains);

    MCNAPI void Reset(::std::vector<bool> const& chains);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChainDiffCalculator() = default;

    ChainDiffCalculator(::webrtc::ChainDiffCalculator const&) = default;

    ::webrtc::ChainDiffCalculator& operator=(::webrtc::ChainDiffCalculator const&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
