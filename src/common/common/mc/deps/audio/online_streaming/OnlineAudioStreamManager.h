#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/game_refs/WeakRef.h"
#endif
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class TaskGroup;
namespace Audio { class IOnlineAudioFetcher; }
namespace Audio { class OnlineAudioEncryptionData; }
#if !defined(LL_PLAT_S)
namespace Audio { class OnlineAudioStream; }
#endif
namespace Audio { class OnlineStreamedAudioBuffer; }
namespace Audio { struct OnlineStreamConfig; }
#if !defined(LL_PLAT_S)
namespace Audio { struct OnlineStreamParams; }
#endif
// clang-format on

namespace Audio {

class OnlineAudioStreamManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk8d256f;
    ::ll::UntypedStorage<8, 32>                    mUnk42da49;
    ::ll::UntypedStorage<4, 4>                     mUnkaeed03;
    ::ll::UntypedStorage<8, 16>                    mUnkbcf4e5;
    ::ll::UntypedStorage<8, 16>                    mUnkc04db3;
    ::ll::UntypedStorage<8, 16>                    mUnk469062;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk1fc1b8;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk64538a;
    ::ll::UntypedStorage<8, 24>                    mUnk59fb99;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI OnlineAudioStreamManager(
        ::Audio::OnlineStreamConfig                config,
        ::brstd::move_only_function<::std::unique_ptr<::Audio::IOnlineAudioFetcher>(
            ::std::string const&,
            ::std::shared_ptr<::Audio::OnlineStreamedAudioBuffer>,
            ::Audio::OnlineStreamConfig const&,
            ::std::optional<::Audio::OnlineAudioEncryptionData>
        )>                                         fetcherFactory,
        ::Bedrock::UniqueOwnerPointer<::TaskGroup> taskGroup,
        int                                        maxConcurrentStreams
    );

    MCNAPI ~OnlineAudioStreamManager();

    MCNAPI void _cleanupStoppedStreams();

    MCNAPI ::WeakRef<::Audio::OnlineAudioStream>
    createStream(::std::string const& url, ::Audio::OnlineStreamParams params);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setConfig(::Audio::OnlineStreamConfig config);

    MCNAPI void setOnStreamDestroyed(::brstd::move_only_function<void(::Audio::OnlineAudioStream const&)> callback);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void stopAll();

    MCNAPI void update();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OnlineAudioStreamManager(::Audio::OnlineAudioStreamManager const&) = default;

#if defined(LL_PLAT_S)
    OnlineAudioStreamManager(
        ::Audio::OnlineStreamConfig                config,
        ::brstd::move_only_function<::std::unique_ptr<::Audio::IOnlineAudioFetcher>(
            ::std::string const&,
            ::std::shared_ptr<::Audio::OnlineStreamedAudioBuffer>,
            ::Audio::OnlineStreamConfig const&,
            ::std::optional<::Audio::OnlineAudioEncryptionData>
        )>                                         fetcherFactory,
        ::Bedrock::UniqueOwnerPointer<::TaskGroup> taskGroup,
        int                                        maxConcurrentStreams
    );

    ~OnlineAudioStreamManager() = default;
#endif

    ::Audio::OnlineAudioStreamManager& operator=(::Audio::OnlineAudioStreamManager const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OnlineAudioStreamManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::Audio::OnlineStreamConfig                config,
        ::brstd::move_only_function<::std::unique_ptr<::Audio::IOnlineAudioFetcher>(
            ::std::string const&,
            ::std::shared_ptr<::Audio::OnlineStreamedAudioBuffer>,
            ::Audio::OnlineStreamConfig const&,
            ::std::optional<::Audio::OnlineAudioEncryptionData>
        )>                                         fetcherFactory,
        ::Bedrock::UniqueOwnerPointer<::TaskGroup> taskGroup,
        int                                        maxConcurrentStreams
    );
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
