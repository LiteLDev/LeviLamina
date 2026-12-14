#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/audio/online_streaming/StreamState.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Audio { class AudioDecodeContext; }
namespace Audio { class IOnlineAudioFetcher; }
// clang-format on

namespace Audio {

class OnlineAudioStream {
public:
    // OnlineAudioStream inner types define
    enum class PreparationState : int {
        InitializingDecoder = 0,
        PositioningDecoder  = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkef6efa;
    ::ll::UntypedStorage<8, 8>                     mUnk530269;
    ::ll::UntypedStorage<8, 16>                    mUnk73e8e4;
    ::ll::UntypedStorage<4, 4>                     mUnk8b854d;
    ::ll::UntypedStorage<4, 4>                     mUnk6ec19d;
    ::ll::UntypedStorage<8, 16>                    mUnk845a3c;
    ::ll::UntypedStorage<8, 8>                     mUnkdda002;
    ::ll::UntypedStorage<8, 8>                     mUnkcda54b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void clearActiveSoundHandle(uint64 soundHandle);

    MCNAPI uint64 getBytesDownloaded() const;

    MCNAPI ::std::shared_ptr<::Audio::AudioDecodeContext> getDecodeContext() const;

    MCNAPI ::Audio::IOnlineAudioFetcher const& getFetcher() const;

    MCNAPI float getSessionDurationSeconds() const;

    MCNAPI ::Audio::StreamState getState() const;

    MCNAPI float getTimeToPlayMs() const;

    MCNAPI bool isDecoderInGap() const;

    MCNAPI void notifyPlaybackStarted();

    MCNAPI void setActiveSoundHandle(uint64 soundHandle);

    MCNAPI void stop();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void update();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OnlineAudioStream(::Audio::OnlineAudioStream const&) = default;

    OnlineAudioStream(
        ::std::string,
        ::std::unique_ptr<::Audio::IOnlineAudioFetcher>,
        ::std::shared_ptr<::Audio::AudioDecodeContext>
    );

    OnlineAudioStream(
        ::std::string,
        ::std::unique_ptr<::Audio::IOnlineAudioFetcher>,
        ::std::shared_ptr<::Audio::AudioDecodeContext>,
        ::std::chrono::steady_clock::time_point
    );

    ~OnlineAudioStream() = default;

    ::Audio::OnlineAudioStream& operator=(::Audio::OnlineAudioStream const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OnlineAudioStream();
    // NOLINTEND
};

} // namespace Audio
