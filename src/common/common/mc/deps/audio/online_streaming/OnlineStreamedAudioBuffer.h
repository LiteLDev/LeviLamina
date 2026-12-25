#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/audio/online_streaming/ConsumedAudioDataMode.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
// clang-format on

namespace Audio {

class OnlineStreamedAudioBuffer {
public:
    // OnlineStreamedAudioBuffer inner types declare
    // clang-format off
    struct AudioChunk;
    // clang-format on

    // OnlineStreamedAudioBuffer inner types define
    struct AudioChunk {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnk897038;
        ::ll::UntypedStorage<8, 24> mUnkdc7a53;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~AudioChunk();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        AudioChunk& operator=(AudioChunk const&);
        AudioChunk();
#endif

#if defined(LL_PLAT_C)
        AudioChunk& operator=(AudioChunk const&);
        AudioChunk();
        AudioChunk(AudioChunk const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkd3b39b;
    ::ll::UntypedStorage<8, 24>                                      mUnkaa30a3;
    ::ll::UntypedStorage<8, 8>                                       mUnke3ce51;
    ::ll::UntypedStorage<4, 4>                                       mUnk462d40;
    ::ll::UntypedStorage<8, 8>                                       mUnkff684d;
    ::ll::UntypedStorage<8, 8>                                       mUnk885368;
    ::ll::UntypedStorage<8, 8>                                       mUnkd58fce;
    ::ll::UntypedStorage<8, 8>                                       mUnk36630c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI uint64 getContentLength() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::Bedrock::Result<::gsl::span<uchar>> tryRead(uint64 offset, ::gsl::span<uchar> outputBuffer) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Result<::gsl::span<uchar>> tryRead(uint64 offset, ::gsl::span<uchar> outputBuffer) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OnlineStreamedAudioBuffer(uint64, ::Audio::ConsumedAudioDataMode);

    ~OnlineStreamedAudioBuffer() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OnlineStreamedAudioBuffer& operator=(OnlineStreamedAudioBuffer const&);
    OnlineStreamedAudioBuffer();
    // NOLINTEND
};

} // namespace Audio
