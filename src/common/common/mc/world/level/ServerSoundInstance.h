#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ServerSoundHandle;
class ServerSoundInstanceManager;
namespace ServerSoundRuntime { struct Definition; }
struct NetworkIdentifierWithSubId;
// clang-format on

class ServerSoundInstance {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk64fc48;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfe1bf8;
    ::ll::UntypedStorage<8, 192>                   mUnkc2d859;
    ::ll::UntypedStorage<8, 24>                    mUnk85ceb2;
    ::ll::UntypedStorage<4, 4>                     mUnkd0a968;
    ::ll::UntypedStorage<8, 16>                    mUnk3ff128;
    ::ll::UntypedStorage<1, 1>                     mUnk2dc8a9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ServerSoundInstance(
        ::ServerSoundHandle                                       handle,
        ::ServerSoundInstanceManager&                             manager,
        ::std::string                                             soundEventId,
        ::std::shared_ptr<::ServerSoundRuntime::Definition const> definition,
        int                                                       loopCount,
        ::std::optional<::NetworkIdentifierWithSubId>             recipient
    );

#if defined(LL_PLAT_A)
    MCNAPI ServerSoundInstance(::ServerSoundInstance&& other);
#endif

    MCNAPI ~ServerSoundInstance();

#if defined(LL_PLAT_A)
    MCNAPI void fade(float duration, float targetVolume);

    MCNAPI float getDuration() const;

    MCNAPI ::std::string getId() const;
#endif

    MCNAPI float getPlaybackPosition(::std::chrono::steady_clock::time_point now) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getSoundEventId() const;

    MCNAPI bool hasDurationInfo() const;

    MCNAPI bool isActive() const;
#endif

    MCNAPI ::ServerSoundInstance& operator=(::ServerSoundInstance&& other);

    MCNAPI void pause();

    MCNAPI void resume();

    MCNAPI void seekTo(float seconds);

    MCNAPI void setPitch(float pitch);

    MCNAPI void setVolume(float volume);

    MCNAPI void stop();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerSoundInstance(::ServerSoundInstance const&) = default;

#if !defined(LL_PLAT_A)
    ServerSoundInstance(::ServerSoundInstance&& other) = default;
#endif

    ::ServerSoundInstance& operator=(::ServerSoundInstance const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerSoundInstance();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ServerSoundHandle                                       handle,
        ::ServerSoundInstanceManager&                             manager,
        ::std::string                                             soundEventId,
        ::std::shared_ptr<::ServerSoundRuntime::Definition const> definition,
        int                                                       loopCount,
        ::std::optional<::NetworkIdentifierWithSubId>             recipient
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ServerSoundInstance&& other);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
