#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

class SoundStartOptions : public ::ll::IndirectReturn<SoundStartOptions> {
public:
    // SoundStartOptions inner types declare
    // clang-format off
    class AfterDelay;
    struct OnSignal;
    struct WhenReady;
    // clang-format on

    // SoundStartOptions inner types define
    using Mode = ::std::variant<
        ::Audio::SoundStartOptions::WhenReady,
        ::Audio::SoundStartOptions::AfterDelay,
        ::Audio::SoundStartOptions::OnSignal>;

    class AfterDelay : public ::ll::IndirectReturn<AfterDelay> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk2e0d40;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit AfterDelay(float);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        AfterDelay& operator=(AfterDelay const&);
        AfterDelay();
        // NOLINTEND
    };

    struct OnSignal {};

    struct WhenReady {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnkbf56fd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SoundStartOptions();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SoundStartOptions() = default;
#endif

    explicit SoundStartOptions(
        ::std::variant<
            ::Audio::SoundStartOptions::WhenReady,
            ::Audio::SoundStartOptions::AfterDelay,
            ::Audio::SoundStartOptions::OnSignal>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SoundStartOptions& operator=(SoundStartOptions const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace Audio
