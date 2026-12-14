#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
// clang-format on

namespace AudioContent::ServerContent::v1_0_0 {

struct ServerAudioContent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkeeb82a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk35f308;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServerAudioContent();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerAudioContent& operator=(ServerAudioContent const&);
    ServerAudioContent();
#endif

#if defined(LL_PLAT_A)
    ServerAudioContent& operator=(ServerAudioContent const&);
    ServerAudioContent();
    ServerAudioContent(ServerAudioContent const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace AudioContent::ServerContent::v1_0_0
