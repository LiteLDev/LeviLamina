#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/audio/online_streaming/SignedAudioContent.h"
#include "mc/network/packet/AudioContentPlaybackType.h"
#include "mc/network/packet/PlaySoundPacketPayload.h"

struct ClientboundPlayAudioContentPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::Audio::SignedAudioContent mSharedMetadata;
    ::Audio::SignedAudioContent mPlaybackContent;
    ::AudioContentPlaybackType  mPlaybackType;
    ::PlaySoundPacketPayload    mPlaySound;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ClientboundPlayAudioContentPacketPayload(::ClientboundPlayAudioContentPacketPayload const&);

#if !defined(LL_PLAT_A)
    MCNAPI ~ClientboundPlayAudioContentPacketPayload();

    MCNAPI ::ClientboundPlayAudioContentPacketPayload& operator=(::ClientboundPlayAudioContentPacketPayload const&);

    MCNAPI ::ClientboundPlayAudioContentPacketPayload& operator=(::ClientboundPlayAudioContentPacketPayload&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ClientboundPlayAudioContentPacketPayload& operator=(ClientboundPlayAudioContentPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ClientboundPlayAudioContentPacketPayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
