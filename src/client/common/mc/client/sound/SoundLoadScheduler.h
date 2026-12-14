#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ResourceLoadManager;
// clang-format on

class SoundLoadScheduler {
public:
    // member variables
    // NOLINTBEGIN
    ::std::mutex                           mCanceledLoadsLock;
    ::std::vector<::std::function<void()>> mCanceledLoads;
    LL_PLATVAL_SC(::std::shared_timed_mutex, ::std::shared_mutex) mResourceLoadManagerLock;
    ::Bedrock::NonOwnerPointer<::ResourceLoadManager> mResourceLoadManager;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SoundLoadScheduler();

    MCNAPI void _runCanceledLoads();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SoundLoadScheduler(::SoundLoadScheduler const&) = default;

    explicit SoundLoadScheduler(::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> const&);

    ::SoundLoadScheduler& operator=(::SoundLoadScheduler const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SoundLoadScheduler();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
