#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::rtcp {

class ReportBlock {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk977a54;
    ::ll::UntypedStorage<1, 1> mUnkab663f;
    ::ll::UntypedStorage<4, 4> mUnk2228d1;
    ::ll::UntypedStorage<4, 4> mUnk688917;
    ::ll::UntypedStorage<4, 4> mUnkc05c8b;
    ::ll::UntypedStorage<4, 4> mUnk66173e;
    ::ll::UntypedStorage<4, 4> mUnkff9261;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ReportBlock();

    MCNAPI void Create(uchar* buffer) const;

    MCNAPI bool Parse(uchar const* buffer, uint64 length);

#if defined(LL_PLAT_A)
    MCNAPI bool SetCumulativeLost(int cumulative_lost);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ~ReportBlock() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReportBlock& operator=(ReportBlock const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND
};

} // namespace webrtc::rtcp
