#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorRuntimeID.h"

struct EmotePacketPayload {
public:
    // EmotePacketPayload inner types define
    enum class Flags : uchar {
        SERVER_SIDE     = 1,
        MUTE_EMOTE_CHAT = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID mRuntimeId;
    ::std::string    mPieceId;
    uint             mEmoteTicks;
    ::std::string    mXuid;
    ::std::string    mPlatformId;
    uchar            mFlags;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EmotePacketPayload(::EmotePacketPayload const&);

    MCNAPI ~EmotePacketPayload();

#if defined(LL_PLAT_A)
    MCNAPI bool isEmoteChatMuted() const;

    MCNAPI bool isServerSide() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::EmotePacketPayload& operator=(::EmotePacketPayload const&);

    MCNAPI ::EmotePacketPayload& operator=(::EmotePacketPayload&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setEmoteChatMute();

    MCNAPI void setServerSide();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EmotePacketPayload() = default;

    EmotePacketPayload(::ActorRuntimeID, ::std::string const&, uint, ::std::string const&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    EmotePacketPayload& operator=(EmotePacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::EmotePacketPayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
