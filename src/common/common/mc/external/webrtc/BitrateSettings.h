#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct BitrateSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnk53fa65;
    ::ll::UntypedStorage<4, 8> mUnk838422;
    ::ll::UntypedStorage<4, 8> mUnk9cec72;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BitrateSettings();

#if defined(LL_PLAT_A)
    MCNAPI BitrateSettings(::webrtc::BitrateSettings const&);
#endif

    MCNAPI ~BitrateSettings();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BitrateSettings(::webrtc::BitrateSettings const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BitrateSettings& operator=(BitrateSettings const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::BitrateSettings const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
