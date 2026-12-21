#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

class OnlineAudioInitializationData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkab7568;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI OnlineAudioInitializationData();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI explicit OnlineAudioInitializationData(::std::vector<uchar> headerData);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasHeaderData() const;

    MCNAPI ::std::vector<uchar> takeHeaderData() &&;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ~OnlineAudioInitializationData();

    MCNAPI ::Audio::OnlineAudioInitializationData& operator=(::Audio::OnlineAudioInitializationData&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OnlineAudioInitializationData() = default;
#endif

#if defined(LL_PLAT_S)
    explicit OnlineAudioInitializationData(::std::vector<uchar> headerData);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    OnlineAudioInitializationData& operator=(OnlineAudioInitializationData const&);
#endif

#if defined(LL_PLAT_C)
    OnlineAudioInitializationData& operator=(OnlineAudioInitializationData const&);
    OnlineAudioInitializationData(OnlineAudioInitializationData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::vector<uchar> headerData);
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
