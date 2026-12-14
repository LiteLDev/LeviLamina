#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct TimingFrameInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk7b29c8;
    ::ll::UntypedStorage<8, 8> mUnke6f593;
    ::ll::UntypedStorage<8, 8> mUnka17649;
    ::ll::UntypedStorage<8, 8> mUnk2b69b9;
    ::ll::UntypedStorage<8, 8> mUnk285a64;
    ::ll::UntypedStorage<8, 8> mUnkbbb607;
    ::ll::UntypedStorage<8, 8> mUnk54bd94;
    ::ll::UntypedStorage<8, 8> mUnk36bc94;
    ::ll::UntypedStorage<8, 8> mUnkff2a68;
    ::ll::UntypedStorage<8, 8> mUnk4f7251;
    ::ll::UntypedStorage<8, 8> mUnkf201e1;
    ::ll::UntypedStorage<8, 8> mUnk4ecda1;
    ::ll::UntypedStorage<8, 8> mUnkcc5f02;
    ::ll::UntypedStorage<1, 1> mUnk16c99a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TimingFrameInfo();

    MCNAPI int64 EndToEndDelay() const;

    MCNAPI bool IsInvalid() const;

    MCNAPI bool IsLongerThan(::webrtc::TimingFrameInfo const& other) const;

    MCNAPI bool IsOutlier() const;

    MCNAPI bool IsTimerTriggered() const;
#endif

    MCNAPI ::std::string ToString() const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator<(::webrtc::TimingFrameInfo const& other) const;

    MCNAPI bool operator<=(::webrtc::TimingFrameInfo const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TimingFrameInfo() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TimingFrameInfo& operator=(TimingFrameInfo const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
