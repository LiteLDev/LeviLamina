#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class FieldTrialListBase; }
#endif
// clang-format on

namespace webrtc {

class FieldTrialListWrapper {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~FieldTrialListWrapper() = default;

    virtual void WriteElement(void*, int) = 0;

    virtual ::webrtc::FieldTrialListBase* GetList() = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FieldTrialListWrapper() = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
