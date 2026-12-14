#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct UlpfecConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk64bc0f;
    ::ll::UntypedStorage<4, 4> mUnk70cca4;
    ::ll::UntypedStorage<4, 4> mUnk3cf8dc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::string ToString() const;

    MCNAPI bool operator==(::webrtc::UlpfecConfig const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UlpfecConfig() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    UlpfecConfig& operator=(UlpfecConfig const&);
#endif
    // NOLINTEND
};

} // namespace webrtc
