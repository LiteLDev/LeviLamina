#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class AudioTrackSinkInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void OnData(void const*, int, int, uint64, uint64);

    virtual void OnData(void const*, int, int, uint64, uint64, ::std::optional<int64>);

    virtual int NumPreferredChannels() const;

#if !defined(LL_PLAT_A)
    virtual ~AudioTrackSinkInterface();
#endif

#if defined(LL_PLAT_A)
    virtual ~AudioTrackSinkInterface() = default;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $OnData(void const*, int, int, uint64, uint64);

    MCNAPI void $OnData(void const*, int, int, uint64, uint64, ::std::optional<int64>);

    MCNAPI int $NumPreferredChannels() const;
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
