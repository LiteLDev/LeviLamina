#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct NetworkRoute {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk165e53;
    ::ll::UntypedStorage<4, 12> mUnk5d925c;
    ::ll::UntypedStorage<4, 12> mUnkc6250a;
    ::ll::UntypedStorage<4, 4>  mUnke1fbc7;
    ::ll::UntypedStorage<4, 4>  mUnkbf5960;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::string DebugString() const;

    MCNAPI bool operator==(::webrtc::NetworkRoute const& other) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetworkRoute& operator=(NetworkRoute const&);
    NetworkRoute();
#endif
    // NOLINTEND
};

} // namespace webrtc
