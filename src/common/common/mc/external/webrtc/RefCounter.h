#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::webrtc_impl {

class RefCounter : public ::ll::IndirectReturn<RefCounter> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk1e0232;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RefCounter() = default;

    explicit RefCounter(int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RefCounter& operator=(RefCounter const&);
    // NOLINTEND
};

} // namespace webrtc::webrtc_impl
