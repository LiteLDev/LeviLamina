#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

class OnlineAudioData {
public:
    // OnlineAudioData inner types declare
    // clang-format off
    struct SeekPoint;
    // clang-format on

    // OnlineAudioData inner types define
    struct SeekPoint {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk4bbf5f;
        ::ll::UntypedStorage<8, 8> mUnkbf96c0;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        SeekPoint& operator=(SeekPoint const&);
        SeekPoint();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk6e15fe;
    ::ll::UntypedStorage<4, 4>  mUnkde531a;
    ::ll::UntypedStorage<8, 8>  mUnk6dd704;
    ::ll::UntypedStorage<8, 24> mUnk52854b;
    ::ll::UntypedStorage<1, 1>  mUnk311106;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI OnlineAudioData();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI OnlineAudioData(
        uint                                               totalSamples,
        uint                                               sampleRate,
        uint64                                             headerSizeBytes,
        ::std::vector<::Audio::OnlineAudioData::SeekPoint> seekPoints
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI uint getSampleRate() const;

    MCNAPI uint getTotalSamples() const;

    MCNAPI bool hasValidTotalSamples() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ~OnlineAudioData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OnlineAudioData() = default;
#endif

    explicit OnlineAudioData(uint);

#if defined(LL_PLAT_S)
    OnlineAudioData(
        uint                                               totalSamples,
        uint                                               sampleRate,
        uint64                                             headerSizeBytes,
        ::std::vector<::Audio::OnlineAudioData::SeekPoint> seekPoints
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    OnlineAudioData& operator=(OnlineAudioData const&);
#endif

#if defined(LL_PLAT_C)
    OnlineAudioData& operator=(OnlineAudioData const&);
    OnlineAudioData(OnlineAudioData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        uint                                               totalSamples,
        uint                                               sampleRate,
        uint64                                             headerSizeBytes,
        ::std::vector<::Audio::OnlineAudioData::SeekPoint> seekPoints
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Audio
