#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class StreamId : public ::ll::IndirectReturn<StreamId> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnkd5082f;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StreamId() = default;

    StreamId(::webrtc::StreamId const&) = default;

    explicit StreamId(ushort);

    ::webrtc::StreamId& operator=(::webrtc::StreamId const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StreamId& operator=(StreamId const&);
    StreamId();
#endif
    // NOLINTEND
};

} // namespace webrtc
