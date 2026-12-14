#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

namespace webrtc {

class AudioProcessorInterface : public ::webrtc::RefCountInterface {
public:
    // AudioProcessorInterface inner types declare
    // clang-format off
    struct AudioProcessorStatistics;
    // clang-format on

    // AudioProcessorInterface inner types define
    struct AudioProcessorStatistics {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>   mUnk6c30eb;
        ::ll::UntypedStorage<8, 112> mUnkf542d6;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~AudioProcessorStatistics();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        AudioProcessorStatistics& operator=(AudioProcessorStatistics const&);
        AudioProcessorStatistics();
        AudioProcessorStatistics(AudioProcessorStatistics const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::webrtc::AudioProcessorInterface::AudioProcessorStatistics GetStats(bool) = 0;

    virtual ~AudioProcessorInterface() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
