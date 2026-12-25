#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

class SignedAudioContent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb0cada;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SignedAudioContent();

    MCNAPI explicit SignedAudioContent(::std::string compactJwt);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~SignedAudioContent();
#endif

    MCNAPI bool operator==(::Audio::SignedAudioContent const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SignedAudioContent() = default;

    explicit SignedAudioContent(::std::string compactJwt);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SignedAudioContent& operator=(SignedAudioContent const&);
    SignedAudioContent(SignedAudioContent const&);
#endif

#if defined(LL_PLAT_A)
    SignedAudioContent& operator=(SignedAudioContent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::std::string compactJwt);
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

} // namespace Audio
