#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/sound/SoundMapping.h"
#include "mc/client/sound/VolumeMultipliers.h"
#include "mc/deps/audio/SoundPauseSource.h"
#include "mc/deps/audio/SoundPlayerInterface.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class IFileAccess;
class IReadWriteOptions;
class LinkedAssetValidator;
class ResourceLoadManager;
class ResourcePackManager;
class ServerSoundHandle;
class SoundEvent;
class SoundItem;
class SoundLoadScheduler;
class SoundSystemBase;
class StreamingAudioExperiment;
class TextToSpeechClient;
class Vec3;
namespace Audio { class OnlineAudioStream; }
namespace Audio { class OnlineAudioStreamManager; }
namespace Audio { class SoundStartOptions; }
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::Resources { class PreloadedPathHandle; }
namespace Core { class FileSystem; }
namespace Core { class Path; }
namespace Core { class PathView; }
struct ListenerState;
struct LoopingSoundAttributes;
struct LoopingSoundState;
struct PlayMusicOptions;
struct PlaySoundOptions;
struct PlayingSoundAttributes;
struct SoundInstanceProperties;
struct SoundSystemGUID;
// clang-format on

class SoundEngine : public ::SoundPlayerInterface {
public:
    // SoundEngine inner types define
    enum class MusicVolumeSource : uint64 {
        CurrentTrack = 0,
        Option       = 1,
        MusicCommand = 2,
        BiomeDuck    = 3,
        JukeboxDuck  = 4,
        Count        = 5,
    };

    using ListenerStatesSpan = ::gsl::span<::std::pair<int, ::ListenerState>>;

    using SoundEventQueue = ::std::vector<::std::pair<::std::string, ::std::shared_ptr<::SoundEvent>>>;

public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::unique_ptr<::SoundSystemBase>> const      mSoundSystem;
    ::std::unordered_set<uint64>                                     mFrameUniqueSoundSet;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(80, 144)>                  mSoundEventRepository;
    ::std::shared_ptr<::IReadWriteOptions>                           mOptions;
    ::std::shared_ptr<::TextToSpeechClient>                          mTTSClient;
    ::Bedrock::PubSub::Subscription                                  mMainVolumeOptionSubscription;
    ::Bedrock::PubSub::Subscription                                  mSoundVolumeOptionSubscription;
    ::Bedrock::PubSub::Subscription                                  mMusicVolumeOptionSubscription;
    ::Bedrock::PubSub::Subscription                                  mTextToSpeechVolumeOptionSubscription;
    ::Bedrock::PubSub::Subscription                                  mOnPauseStateChangeSubscription;
    ::std::vector<::Bedrock::PubSub::Subscription>                   mSoundCategoryVolumeOptionSubscriptions;
    ::Bedrock::NonOwnerPointer<::ResourcePackManager>                mResourceManager;
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator>               mLinkedAssetValidator;
    ::VolumeMultipliers<5>                                           mMusicVolumeMultipliers;
    float                                                            mMainVolume;
    float                                                            mTTSVolume;
    bool                                                             mMuted;
    bool                                                             mFadeToStopMusic;
    bool                                                             mSoundsReady;
    ::SoundMapping                                                   mSounds;
    ::Bedrock::UniqueOwnerPointer<::Audio::OnlineAudioStreamManager> mOnlineStreamManager;
    ::std::unique_ptr<::StreamingAudioExperiment> const              mStreamingExperiment;
    ::Bedrock::NonOwnerPointer<::Core::FileSystem>                   mFileSystem;
    ::Bedrock::NonOwnerPointer<::IFileAccess>                        mFileAccess;
    ::Core::PathBuffer<::std::string>                                mDataPath;
    ::gsl::not_null<::std::unique_ptr<::SoundLoadScheduler>> const   mSoundLoadScheduler;
    LL_PLATVAL_SC(::std::shared_timed_mutex, ::std::shared_mutex) mResourceLoadManagerMutex;
    ::Bedrock::NonOwnerPointer<::ResourceLoadManager> mResourceLoadManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SoundEngine() /*override*/;

    virtual void pauseMusic(bool state) /*override*/;

    virtual uint64 play(
        ::std::string const&                 name,
        ::Vec3 const&                        pos,
        float                                volume,
        float                                pitch,
        ::std::optional<::ServerSoundHandle> serverSoundHandle
    ) /*override*/;

    virtual uint64 play(::PlaySoundOptions options) /*override*/;

    virtual void stop(::std::string const& name) /*override*/;

    virtual void stop(uint64 handle) /*override*/;

    virtual void stop(::ServerSoundHandle serverSoundHandle) /*override*/;

    virtual void setVolume(::ServerSoundHandle serverSoundHandle, float volume) /*override*/;

    virtual void setPitch(::ServerSoundHandle serverSoundHandle, float pitch) /*override*/;

    virtual void fade(::ServerSoundHandle serverSoundHandle, float duration, float targetVolume) /*override*/;

    virtual void setPlaybackPosition(::ServerSoundHandle serverSoundHandle, float seconds) /*override*/;

    virtual void pause(::ServerSoundHandle serverSoundHandle, ::SoundPauseSource source) /*override*/;

    virtual void resume(::ServerSoundHandle serverSoundHandle, ::SoundPauseSource source) /*override*/;

    virtual void stopAllSounds() /*override*/;

    virtual void pauseAllPlayingSounds(::SoundPauseSource source) /*override*/;

    virtual void resumeAllPreviouslyPlayingSounds(::SoundPauseSource source) /*override*/;

    virtual ::std::optional<::std::string> getSubtitle(::std::string const& name) const /*override*/;

    virtual uint64 playUI(::std::string const& name, float volume, float pitch) /*override*/;

    virtual void playMusic(::PlayMusicOptions options) /*override*/;

    virtual void playMusic(::PlayMusicOptions options, uint& playlistIndex) /*override*/;

    virtual bool isLoadingMusic() const /*override*/;

    virtual bool isPlayingMusicEvent(::std::string const& eventName) const /*override*/;

    virtual bool isPlayingMusic(::Core::PathView soundPath) const /*override*/;

    virtual void fadeToStopMusic(float fadeSeconds) /*override*/;

    virtual void setMusicCommandVolumeMultiplier(float volumeMultiplier) /*override*/;

    virtual void fadeOut(uint64 handle, float duration) /*override*/;

    virtual void stopMusic() /*override*/;

    virtual uint64 registerLoop(
        ::std::string const&                        name,
        ::std::function<void(::LoopingSoundState&)> getSoundState,
        float                                       fadeInDuration,
        float                                       fadeOutDuration
    ) /*override*/;

    virtual void unregisterLoop(uint64 handle, bool hard) /*override*/;

    virtual bool isPlayingSound(uint64 handle) const /*override*/;

    virtual bool isPlayingSound(::Core::Path const& soundName) const /*override*/;

    virtual bool isPlayingSound(::ServerSoundHandle serverSoundHandle) const /*override*/;

    virtual bool wasSoundStoppedExplicitly(::ServerSoundHandle serverSoundHandle) const /*override*/;

    virtual uint64 playAttached(
        ::std::string const&                                eventName,
        ::std::function<void(::SoundInstanceProperties&)>&& getSoundProperties
    ) /*override*/;

    virtual bool getItem(::std::string const& eventName, ::Core::PathView soundPath, ::SoundItem& soundItem) const
        /*override*/;

    virtual ::Core::PathView getCurrentlyPlayingMusicPath() const /*override*/;

    virtual void displaySoundEngineStats(::std::string& debugOutputFormat) const;

    virtual ::std::optional<::PlayingSoundAttributes> tryGetPlayingSoundAttributes(uint64 handle) const /*override*/;

    virtual ::std::optional<::PlayingSoundAttributes>
    tryGetPlayingSoundAttributes(::ServerSoundHandle serverSoundHandle) const /*override*/;

    virtual ::std::optional<::LoopingSoundAttributes> tryGetLoopingSoundAttributes(uint64 handle) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _playMusic(::PlayMusicOptions options, ::SoundItem soundItem);

#if defined(LL_PLAT_A)
    MCNAPI bool addListener(int handle);

    MCNAPI void closeRawUISoundStream(uint64 handle);

    MCNAPI uint64 createRawUISoundStream(int bitDepth, int channels, float samplingRate);

    MCNAPI void enable(bool status);

    MCNAPI void endRawUISoundStream(uint64 handle);

    MCNAPI void feedRawUISoundStream(uint64 handle, int samples, float** pcm, int channels);

    MCNAPI void flushRawUISoundStreamData(uint64 handle);

    MCNAPI ::SoundMapping const& getSounds() const;
#endif

    MCNAPI void load(
        bool,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator>                          validator,
        ::std::shared_ptr<::std::vector<::Bedrock::Resources::PreloadedPathHandle>> preloadHandles
    );

#if defined(LL_PLAT_A)
    MCNAPI void mute();

    MCNAPI void pauseRawUISoundStream(uint64 handle);
#endif

#if defined(LL_PLAT_C)
    MCAPI uint64 playFromMemory(
        ::Core::Path const& soundName,
        char const*         data,
        uint64              dataSize,
        bool                is3D,
        float               minDistance,
        float               maxDistance,
        float               volume,
        float               pitch,
        bool                useLegacyMaxDistance,
        bool                isTTS
    );
#endif

    MCNAPI uint64 playOnlineMusic(
        ::std::string const&                  eventName,
        ::WeakRef<::Audio::OnlineAudioStream> stream,
        float                                 volume,
        ::Audio::SoundStartOptions            startOptions
    );

#if defined(LL_PLAT_A)
    MCNAPI void playRawUISoundStream(uint64 handle);
#endif

    MCNAPI void registerPauseManagerCallback(::Bedrock::PubSub::Connector<void(bool)>& connector);

    MCNAPI void releaseSoundFileHandles();

#if defined(LL_PLAT_A)
    MCNAPI void removeListener(int handle);

    MCNAPI void resetBiomeMusicVolumeMultiplier();

    MCNAPI void resetJukeboxMusicVolumeMultiplier();

    MCNAPI void setBiomeMusicVolumeMultiplier(float volumeMultiplier);

    MCNAPI void setJukeboxMusicVolumeMultiplier(float volumeMultiplier);
#endif

    MCNAPI void setOptions(::std::shared_ptr<::IReadWriteOptions> options);

#if defined(LL_PLAT_A)
    MCNAPI void setRawUISoundStreamVolume(uint64 handle, float volume);
#endif

    MCNAPI void setTTSClient(::std::shared_ptr<::TextToSpeechClient> ttsClient);

#if defined(LL_PLAT_A)
    MCNAPI ::SoundMapping const* tryGetReadySounds() const;

    MCNAPI void unMute();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void update(::gsl::span<::std::pair<int, ::ListenerState>> listenerStates, float elapsedTime);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void update(::gsl::span<::std::pair<int, ::ListenerState>> listenerStates, float elapsedTime);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SoundEngine(
        ::std::unique_ptr<::SoundSystemBase>,
        ::std::unique_ptr<::Audio::OnlineAudioStreamManager>,
        ::SoundSystemGUID&,
        ::Bedrock::NotNullNonOwnerPtr<::Core::FileSystem> const&,
        ::ResourcePackManager&,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> const&,
        ::std::unique_ptr<::StreamingAudioExperiment>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SoundEngine();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $pauseMusic(bool state);

    LL_PLATVAL_SC(MCNAPI, MCAPI) uint64 $play(::std::string const& name, ::Vec3 const& pos, float volume, float pitch, ::std::optional<::ServerSoundHandle> serverSoundHandle);

    LL_PLATVAL_SC(MCNAPI, MCAPI) uint64 $play(::PlaySoundOptions options);

    MCNAPI void $stop(::std::string const& name);

    MCNAPI void $stop(uint64 handle);

    MCNAPI void $stop(::ServerSoundHandle serverSoundHandle);

    MCNAPI void $setVolume(::ServerSoundHandle serverSoundHandle, float volume);

    MCNAPI void $setPitch(::ServerSoundHandle serverSoundHandle, float pitch);

    MCNAPI void $fade(::ServerSoundHandle serverSoundHandle, float duration, float targetVolume);

    MCNAPI void $setPlaybackPosition(::ServerSoundHandle serverSoundHandle, float seconds);

    MCNAPI void $pause(::ServerSoundHandle serverSoundHandle, ::SoundPauseSource source);

    MCNAPI void $resume(::ServerSoundHandle serverSoundHandle, ::SoundPauseSource source);

    MCNAPI void $stopAllSounds();

    MCNAPI void $pauseAllPlayingSounds(::SoundPauseSource source);

    MCNAPI void $resumeAllPreviouslyPlayingSounds(::SoundPauseSource source);

    MCNAPI ::std::optional<::std::string> $getSubtitle(::std::string const& name) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) uint64 $playUI(::std::string const& name, float volume, float pitch);

    MCNAPI void $playMusic(::PlayMusicOptions options);

    MCNAPI void $playMusic(::PlayMusicOptions options, uint& playlistIndex);

    MCNAPI bool $isLoadingMusic() const;

    MCNAPI bool $isPlayingMusicEvent(::std::string const& eventName) const;

    MCNAPI bool $isPlayingMusic(::Core::PathView soundPath) const;

    MCNAPI void $fadeToStopMusic(float fadeSeconds);

    MCNAPI void $setMusicCommandVolumeMultiplier(float volumeMultiplier);

    MCNAPI void $fadeOut(uint64 handle, float duration);

    MCNAPI void $stopMusic();

    LL_PLATVAL_SC(MCNAPI, MCAPI) uint64 $registerLoop(::std::string const& name, ::std::function<void(::LoopingSoundState&)> getSoundState, float fadeInDuration, float fadeOutDuration);

    MCNAPI void $unregisterLoop(uint64 handle, bool hard);

    MCNAPI bool $isPlayingSound(uint64 handle) const;

    MCNAPI bool $isPlayingSound(::Core::Path const& soundName) const;

    MCNAPI bool $isPlayingSound(::ServerSoundHandle serverSoundHandle) const;

    MCNAPI bool $wasSoundStoppedExplicitly(::ServerSoundHandle serverSoundHandle) const;

    MCNAPI uint64 $playAttached(
        ::std::string const&                                eventName,
        ::std::function<void(::SoundInstanceProperties&)>&& getSoundProperties
    );

    MCNAPI bool $getItem(::std::string const& eventName, ::Core::PathView soundPath, ::SoundItem& soundItem) const;

    MCNAPI ::Core::PathView $getCurrentlyPlayingMusicPath() const;

    MCNAPI void $displaySoundEngineStats(::std::string& debugOutputFormat) const;

    MCNAPI ::std::optional<::PlayingSoundAttributes> $tryGetPlayingSoundAttributes(uint64 handle) const;

    MCNAPI ::std::optional<::PlayingSoundAttributes>
    $tryGetPlayingSoundAttributes(::ServerSoundHandle serverSoundHandle) const;

    MCNAPI ::std::optional<::LoopingSoundAttributes> $tryGetLoopingSoundAttributes(uint64 handle) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
