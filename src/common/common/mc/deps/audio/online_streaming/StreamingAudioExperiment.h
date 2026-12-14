#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StreamingAudioExperimentData;
#if !defined(LL_PLAT_S)
namespace Audio { class OnlineAudioStream; }
#endif
// clang-format on

class StreamingAudioExperiment {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk1a31f9;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkc17f03;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28ea5b;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkc779ca;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkf3d6ba;
    ::ll::UntypedStorage<4, 4>                                        mUnk36b1a4;
    ::ll::UntypedStorage<4, 4>                                        mUnk5c0e82;
    ::ll::UntypedStorage<4, 4>                                        mUnk9f3d6b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 80)>                   mUnk2ab232;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StreamingAudioExperiment();
#endif

#if defined(LL_PLAT_C)
    MCNAPI explicit StreamingAudioExperiment(::StreamingAudioExperimentData data);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::StreamingAudioExperimentData const& getData() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void reportSessionEnded(::Audio::OnlineAudioStream const& stream) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void updateConfiguration();

    MCNAPI ~StreamingAudioExperiment();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StreamingAudioExperiment() = default;
#endif

#if !defined(LL_PLAT_C)
    explicit StreamingAudioExperiment(::StreamingAudioExperimentData data);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StreamingAudioExperiment& operator=(StreamingAudioExperiment const&);
#endif

#if defined(LL_PLAT_A)
    StreamingAudioExperiment& operator=(StreamingAudioExperiment const&);
    StreamingAudioExperiment(StreamingAudioExperiment const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::StreamingAudioExperimentData data);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
