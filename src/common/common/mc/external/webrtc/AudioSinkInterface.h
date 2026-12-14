#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class AudioSinkInterface {
public:
    // AudioSinkInterface inner types declare
    // clang-format off
    struct Data;
    // clang-format on

    // AudioSinkInterface inner types define
    struct Data {
    public:
        // member variables
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ::ll::UntypedStorage<8, 8> mUnkc95b54;
        ::ll::UntypedStorage<8, 8> mUnk602eb6;
        ::ll::UntypedStorage<4, 4> mUnk268638;
        ::ll::UntypedStorage<8, 8> mUnk46c8af;
        ::ll::UntypedStorage<4, 4> mUnke8aba5;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Data(short const*, uint64, int, uint64, uint);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Data& operator=(Data const&);
        Data();
#endif

#if defined(LL_PLAT_A)
        Data();
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~AudioSinkInterface();
#endif

#if defined(LL_PLAT_A)
    virtual ~AudioSinkInterface() = default;
#endif

    virtual void OnData(::webrtc::AudioSinkInterface::Data const& audio) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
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
