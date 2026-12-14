#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class AudioSource {
public:
    // AudioSource inner types declare
    // clang-format off
    class Sink;
    // clang-format on

    // AudioSource inner types define
    class Sink {
    public:
        // virtual functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        virtual void OnData(void const*, int, int, uint64, uint64, ::std::optional<int64>) = 0;

        virtual void OnClose() = 0;

        virtual int NumPreferredChannels() const = 0;

        virtual ~Sink() = default;
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SetSink(::webrtc::AudioSource::Sink* sink) = 0;

#if !defined(LL_PLAT_A)
    virtual ~AudioSource();
#endif

#if defined(LL_PLAT_A)
    virtual ~AudioSource() = default;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
