#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class DataSize; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class Timestamp; }
// clang-format on

namespace webrtc {

class BitrateEstimator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnkfc27c6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 80)> mUnk81c881;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 80)> mUnk117c51;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnka56670;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk3fccd9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnke9c077;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnka78c2e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk33c390;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk61735e;
    ::ll::UntypedStorage<8, 8>                     mUnk52e947;
    ::ll::UntypedStorage<8, 8>                     mUnk53aace;
    ::ll::UntypedStorage<4, 4>                     mUnk9a4efd;
    ::ll::UntypedStorage<4, 4>                     mUnk7aeb52;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BitrateEstimator();

    virtual void Update(::webrtc::Timestamp at_time, ::webrtc::DataSize amount, bool in_alr);

    virtual ::std::optional<::webrtc::DataRate> bitrate() const;

    virtual void ExpectFastRateChange();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit BitrateEstimator(::webrtc::FieldTrialsView const* key_value_config);

    MCNAPI ::std::optional<::webrtc::DataRate> PeekRate() const;

#if defined(LL_PLAT_A)
    MCNAPI float UpdateWindow(int64 now_ms, int bytes, int rate_window_ms, bool* is_small_sample);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BitrateEstimator& operator=(BitrateEstimator const&);
    BitrateEstimator();
    BitrateEstimator(BitrateEstimator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::FieldTrialsView const* key_value_config);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $Update(::webrtc::Timestamp at_time, ::webrtc::DataSize amount, bool in_alr);

    MCNAPI ::std::optional<::webrtc::DataRate> $bitrate() const;

    MCNAPI void $ExpectFastRateChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
