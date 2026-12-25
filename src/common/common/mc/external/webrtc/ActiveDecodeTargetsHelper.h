#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class ActiveDecodeTargetsHelper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> mUnke5d749;
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> mUnk7e1328;
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> mUnk413ef0;
    ::ll::UntypedStorage<8, 8>                                     mUnkd6b234;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void OnFrame(
        ::webrtc::ArrayView<int const> decode_target_protected_by_chain,
        ::std::bitset<32>              active_decode_targets,
        bool                           is_keyframe,
        int64                          frame_id,
        ::webrtc::ArrayView<int const> chain_diffs
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActiveDecodeTargetsHelper() = default;

    ActiveDecodeTargetsHelper(::webrtc::ActiveDecodeTargetsHelper const&) = default;

    ::webrtc::ActiveDecodeTargetsHelper& operator=(::webrtc::ActiveDecodeTargetsHelper const&) = default;

#if defined(LL_PLAT_A)
    ~ActiveDecodeTargetsHelper() = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
