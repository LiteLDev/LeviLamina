#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace Progress { class ProgressTips; }
// clang-format on

class AuthLoadingMessages {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::Progress::ProgressTips> mProgressTips;
    ::std::string                                           mCurrentMessage;
    int64                                                   mUpdateTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void update();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~AuthLoadingMessages();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AuthLoadingMessages(::Bedrock::NotNullNonOwnerPtr<::Progress::ProgressTips>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AuthLoadingMessages();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
