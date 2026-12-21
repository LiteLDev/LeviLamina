#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Coroutine { struct CoroutineTaskOptions; }
namespace Editor::Coroutine { struct OwnerMetadata; }
// clang-format on

namespace Editor::Coroutine {

class CoroutineTaskContext {
public:
    // CoroutineTaskContext inner types define
    using ActivitySink = ::std::function<void(::std::string const&)>;

    using ClockNowFn = ::std::function<::std::chrono::steady_clock::time_point()>;

    using TimePoint = ::std::chrono::steady_clock::time_point;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk30f8cb;
    ::ll::UntypedStorage<8, 40> mUnka90d0d;
    ::ll::UntypedStorage<8, 24> mUnk1c3d74;
    ::ll::UntypedStorage<8, 64> mUnk212de9;
    ::ll::UntypedStorage<8, 64> mUnk394d61;
    ::ll::UntypedStorage<8, 40> mUnk54ce46;
    ::ll::UntypedStorage<8, 32> mUnk15f81a;
    ::ll::UntypedStorage<8, 8>  mUnk3c4620;
    ::ll::UntypedStorage<8, 8>  mUnk81363a;
    ::ll::UntypedStorage<8, 8>  mUnka1bfea;
    ::ll::UntypedStorage<1, 1>  mUnk62e0c6;
    ::ll::UntypedStorage<1, 1>  mUnk6ab911;
    ::ll::UntypedStorage<1, 1>  mUnkfec9a1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~CoroutineTaskContext();

    MCNAPI void completeProgress(::std::string message);

    MCNAPI void setActivity(::std::string activity);

    MCNAPI bool shouldYield() const;

    MCNAPI void updateProgress(float progress, ::std::string message);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CoroutineTaskContext(::Editor::Coroutine::CoroutineTaskContext const&) = default;

    CoroutineTaskContext(::Editor::Coroutine::CoroutineTaskContext&&) = default;

    CoroutineTaskContext(
        uint64,
        ::Editor::Coroutine::OwnerMetadata,
        ::Editor::Coroutine::CoroutineTaskOptions,
        ::std::function<::std::chrono::steady_clock::time_point()>,
        ::std::function<void(::std::string const&)>
    );

    ::Editor::Coroutine::CoroutineTaskContext& operator=(::Editor::Coroutine::CoroutineTaskContext const&) = default;

    ::Editor::Coroutine::CoroutineTaskContext& operator=(::Editor::Coroutine::CoroutineTaskContext&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CoroutineTaskContext();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Coroutine
