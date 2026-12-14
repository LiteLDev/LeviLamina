#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

class OnlineAudioEncryptionData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4a62eb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf81349;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~OnlineAudioEncryptionData();
#endif

#if defined(LL_PLAT_C)
    MCNAPI OnlineAudioEncryptionData(::Audio::OnlineAudioEncryptionData const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OnlineAudioEncryptionData(::std::string, ::std::string);

#if defined(LL_PLAT_S)
    ~OnlineAudioEncryptionData() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OnlineAudioEncryptionData& operator=(OnlineAudioEncryptionData const&);
    OnlineAudioEncryptionData();
#endif

#if defined(LL_PLAT_A)
    OnlineAudioEncryptionData& operator=(OnlineAudioEncryptionData const&);
    OnlineAudioEncryptionData();
    OnlineAudioEncryptionData(OnlineAudioEncryptionData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Audio::OnlineAudioEncryptionData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Audio
