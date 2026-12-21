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
    MCNAPI ~ServerAudioContent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerAudioContent& operator=(ServerAudioContent const&);
    ServerAudioContent();
    ServerAudioContent(ServerAudioContent const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace AudioContent::ServerContent::v1_0_0
