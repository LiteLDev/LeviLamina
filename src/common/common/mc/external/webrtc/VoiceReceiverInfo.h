#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaReceiverInfo.h"

namespace webrtc {

struct VoiceReceiverInfo : public ::webrtc::MediaReceiverInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk7f10f2;
    ::ll::UntypedStorage<4, 4> mUnk249975;
    ::ll::UntypedStorage<4, 4> mUnk2a0a39;
    ::ll::UntypedStorage<4, 4> mUnk2e2ecb;
    ::ll::UntypedStorage<4, 4> mUnk5ba41e;
    ::ll::UntypedStorage<8, 8> mUnk38be8d;
    ::ll::UntypedStorage<8, 8> mUnkaf2b41;
    ::ll::UntypedStorage<8, 8> mUnk4956f6;
    ::ll::UntypedStorage<8, 8> mUnkda08ca;
    ::ll::UntypedStorage<8, 8> mUnkd5b050;
    ::ll::UntypedStorage<8, 8> mUnk41aa21;
    ::ll::UntypedStorage<8, 8> mUnk4c93f2;
    ::ll::UntypedStorage<8, 8> mUnkf7ea7d;
    ::ll::UntypedStorage<8, 8> mUnk608d8d;
    ::ll::UntypedStorage<4, 4> mUnkf9afd5;
    ::ll::UntypedStorage<4, 4> mUnkdf1124;
    ::ll::UntypedStorage<4, 4> mUnk66369f;
    ::ll::UntypedStorage<4, 4> mUnk9f2e6a;
    ::ll::UntypedStorage<4, 4> mUnk3885f5;
    ::ll::UntypedStorage<4, 4> mUnkf5d88b;
    ::ll::UntypedStorage<4, 4> mUnkb9ad62;
    ::ll::UntypedStorage<4, 4> mUnk4a9169;
    ::ll::UntypedStorage<4, 4> mUnk31a614;
    ::ll::UntypedStorage<4, 4> mUnk423cb1;
    ::ll::UntypedStorage<4, 4> mUnk4c1ca4;
    ::ll::UntypedStorage<4, 4> mUnk42bd48;
    ::ll::UntypedStorage<4, 4> mUnka7a0b4;
    ::ll::UntypedStorage<4, 4> mUnkb78103;
    ::ll::UntypedStorage<8, 8> mUnkc483a2;
    ::ll::UntypedStorage<8, 8> mUnk9adb9f;
    ::ll::UntypedStorage<8, 8> mUnkad7610;
    ::ll::UntypedStorage<8, 8> mUnk58872b;
    ::ll::UntypedStorage<4, 4> mUnkfdde9e;
    ::ll::UntypedStorage<4, 4> mUnk7c4f56;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI VoiceReceiverInfo();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~VoiceReceiverInfo();

    MCNAPI ::webrtc::VoiceReceiverInfo& operator=(::webrtc::VoiceReceiverInfo const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VoiceReceiverInfo() = default;
#endif

#if defined(LL_PLAT_A)
    ~VoiceReceiverInfo() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VoiceReceiverInfo(VoiceReceiverInfo const&);
#endif

#if defined(LL_PLAT_A)
    VoiceReceiverInfo& operator=(VoiceReceiverInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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

} // namespace webrtc
