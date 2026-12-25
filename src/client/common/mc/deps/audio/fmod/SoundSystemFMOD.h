#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/audio/SoundPauseSource.h"
#include "mc/deps/audio/SoundSystemBase.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/sound/SoundFormat.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class DiskSoundSourceFMOD;
class FMODSoundReleaseQueue;
class ResourceLoader;
class ServerSoundHandle;
class SoundCacheFMOD;
class SoundCacheKeyFMOD;
class SoundEvent;
class SoundItem;
namespace Audio { class IAudioAssetProvider; }
namespace Audio { class IStreamableAudioAsset; }
namespace Audio { class OnlineAudioStream; }
namespace Audio { class SoundStartOptions; }
namespace Core { class Path; }
namespace Core { class PathView; }
namespace FMOD { class Channel; }
namespace FMOD { class ChannelGroup; }
namespace FMOD { class Sound; }
namespace FMOD { class System; }
struct LoopingSoundAttributes;
struct LoopingSoundState;
struct PlayMusicOptions;
struct PlaySoundOptions;
struct PlayingSoundAttributes;
struct SoundInstanceProperties;
struct SoundLoadTask;
struct SoundSystemGUID;
// clang-format on

class SoundSystemFMOD : public ::SoundSystemBase {
public:
    // SoundSystemFMOD inner types declare
    // clang-format off
    struct StreamInfo;
    // clang-format on

    // SoundSystemFMOD inner types define
    using LockType = ::std::mutex;

    struct StreamInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::FMOD::Channel*     mChannel;
        ::FMOD::Sound*       mSound;
        uint64               mHandle;
        int                  mByteDepth;
        int                  mChannels;
        int                  mSamplingRate;
        int                  mDecodeBufferSize;
        ::std::vector<float> mSwapBuffer;
        ::std::mutex         mDataLock;
        uint                 mWriteCursor;
        uint                 mReadCursor;
        ::std::vector<float> mData;
        bool                 mHasReceivedAllData;
        float                mVolumeOnPause;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        StreamInfo(uint64, int, int, int, int);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        StreamInfo();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::FMOD::System*                                                                mSystem;
    ::ll::UntypedStorage<8, 32>                                                    mSoundUniqueID;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 40)>                                mActiveSounds;
    ::std::unordered_map<uint64, ::std::unique_ptr<::SoundSystemFMOD::StreamInfo>> mStreamingSounds;
    uint64                                                                         mLoopingSoundUniqueID;
    uint64                                                                         mStreamingSoundUniqueID;
    bool                                                                           mEnabled;
    ::FMOD::ChannelGroup*                                                          mPrimaryChannelGroup;
    ::FMOD::ChannelGroup*                                                          mSoundChannelGroup;
    ::FMOD::ChannelGroup*                                                          mMusicChannelGroup;
    ::FMOD::ChannelGroup*                                                          mTTSChannelGroup;
    ::std::map<::std::string, ::FMOD::ChannelGroup*>                               mSoundCategoryChannelGroups;
    ::ll::UntypedStorage<1, 1>                                                     mFileSystem;
    ::gsl::not_null<::std::shared_ptr<::FMODSoundReleaseQueue>> const              mSoundReleaseQueue;
    ::gsl::not_null<::std::unique_ptr<::SoundCacheFMOD>> const                     mSoundCache;
    ::ResourceLoader&                                                              mResourceLoader;
    ::gsl::not_null<::Bedrock::UniqueOwnerPointer<::Audio::IAudioAssetProvider const>> const mAudioAssetProvider;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(96, 144)>                                          mSoundLoader;
    ::Core::PathBuffer<::std::string>                                                        mDataUrl;
    uint64                                                                                   mThreadMask;
    ::std::function<void(::SoundLoadTask)>                                                   mAsyncLoad;
    float                                                                                    mEvictionStatTimer;
    uint64                                                                                   mCurrentEvictionRate;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SoundSystemFMOD() /*override*/;

    virtual bool preinit() /*override*/;

    virtual void init() /*override*/;

    virtual void destroy() /*override*/;

    virtual void setOutputDevice(::SoundSystemGUID& outputDevice) /*override*/;

    virtual void setAsyncLoadFunction(::std::function<void(::SoundLoadTask)> asyncLoad) /*override*/;

    virtual void enable(bool status) /*override*/;

    virtual void mute(bool muted) /*override*/;

#if defined(LL_PLAT_C)
    virtual bool addListener(int handle) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool addListener(int const handle) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void removeListener(int handle) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void removeListener(int const handle) /*override*/;
#endif

    virtual void setMainVolume(float vol) /*override*/;

    virtual void setMusicVolume(float vol) /*override*/;

    virtual void setSoundVolume(float vol) /*override*/;

    virtual void setSoundCategoryVolume(::std::string const& category, float vol) /*override*/;

    virtual void setTTSVolume(float vol) /*override*/;

    virtual bool loadRawFromMemory(
        ::Core::Path const& soundPath,
        char const*         data,
        uint64              dataSize,
        int                 numchannels,
        int                 defaultfrequency,
        ::SoundFormat       format
    ) /*override*/;

    virtual bool loadFromMemory(::Core::Path const& soundPath, char const* data, uint64 dataSize) /*override*/;

    virtual void unload(::Core::Path const& soundPath) /*override*/;

    virtual void unloadAllExcept(::std::vector<::Core::PathBuffer<::std::string>> const& exceptions) /*override*/;

    virtual void stop(::std::string const& eventName) /*override*/;

    virtual void stop(uint64 handle) /*override*/;

    virtual void stop(::ServerSoundHandle serverSoundHandle) /*override*/;

    virtual void setVolume(::ServerSoundHandle serverSoundHandle, float volume) /*override*/;

    virtual void setPitch(::ServerSoundHandle serverSoundHandle, float pitch) /*override*/;

    virtual void fade(::ServerSoundHandle serverSoundHandle, float duration, float targetVolume) /*override*/;

    virtual void setPlaybackPosition(::ServerSoundHandle serverSoundHandle, float seconds) /*override*/;

    virtual void setPlaybackPosition(uint64 soundHandle, float seconds) /*override*/;

    virtual void pause(::ServerSoundHandle serverSoundHandle, ::SoundPauseSource source) /*override*/;

#if defined(LL_PLAT_A)
    virtual void resume(::ServerSoundHandle serverSoundHandle, ::SoundPauseSource source) /*override*/;
#endif

    virtual void pause(uint64 soundHandle, ::SoundPauseSource source) /*override*/;

#if defined(LL_PLAT_C)
    virtual void resume(::ServerSoundHandle serverSoundHandle, ::SoundPauseSource source) /*override*/;
#endif

    virtual void resume(uint64 soundHandle, ::SoundPauseSource source) /*override*/;

    virtual void signalStart(uint64 soundHandle) /*override*/;

    virtual void stopAllSounds() /*override*/;

    virtual void pauseAllPlayingSounds(::SoundPauseSource source) /*override*/;

    virtual void resumeAllPreviouslyPlayingSounds(::SoundPauseSource source) /*override*/;

    virtual void fadeOut(uint64 handle, float duration) const /*override*/;

    virtual uint64
    playEvent(::SoundEvent const& soundEvent, ::std::string const& eventName, float volume, float pitch) /*override*/;

    virtual uint64 playEventAt(
        ::SoundEvent const&                  soundEvent,
        ::std::string const&                 eventName,
        float                                x,
        float                                y,
        float                                z,
        float                                volume,
        float                                pitch,
        ::std::optional<::ServerSoundHandle> serverSoundHandle
    ) /*override*/;

    virtual uint64 playEventAt(::SoundEvent const& soundEvent, ::PlaySoundOptions const& options) /*override*/;

    virtual uint64 playStreamableEventAt(
        ::SoundEvent const&                               soundEvent,
        ::SoundItem const&                                soundItem,
        ::std::unique_ptr<::Audio::IStreamableAudioAsset> streamableAudioAsset,
        ::PlaySoundOptions const&                         options
    ) /*override*/;

    virtual uint64 playEventAttached(
        ::SoundEvent const&                                 soundEvent,
        ::std::string const&                                eventName,
        ::std::function<void(::SoundInstanceProperties&)>&& getSoundProperties
    ) /*override*/;

    virtual uint64 playAt(
        ::Core::Path const&                  soundPath,
        ::SoundEvent const*                  soundEvent,
        ::std::string const&                 eventName,
        uint64                               soundHandle,
        float                                x,
        float                                y,
        float                                z,
        float                                volume,
        float                                pitch,
        bool                                 is3D,
        float                                minDistance,
        float                                maxDistance,
        bool                                 useLegacyMaxDistance,
        bool                                 isTTS,
        ::std::optional<::ServerSoundHandle> serverSoundHandle,
        int                                  loopCount,
        float                                volumeBase
    ) /*override*/;

    virtual void playMusic(::PlayMusicOptions options, ::SoundItem const& soundItem) /*override*/;

    virtual uint64 playStreamableMusic(
        ::std::string const&                              eventName,
        ::SoundItem const&                                soundItem,
        ::std::unique_ptr<::Audio::IStreamableAudioAsset> streamableAudioAsset
    ) /*override*/;

    virtual void pauseMusic(bool paused) /*override*/;

    virtual void stopMusic() /*override*/;

    virtual void fadeMusicOut(float time) /*override*/;

    virtual bool isMusicChannelPlaying() const /*override*/;

    virtual bool isPlayingMusicEvent(::std::string const& eventName) const /*override*/;

    virtual bool isPlayingMusic(::Core::PathView soundPath) const /*override*/;

    virtual bool isLoadingMusic() const /*override*/;

    virtual void cancelLoadMusic() /*override*/;

    virtual ::Core::PathView getCurrentlyPlayingMusicPath() const /*override*/;

    virtual ::std::string getCurrentlyPlayingEventName() const /*override*/;

    virtual void update(float elapsedTime) /*override*/;

    virtual void playSound(
        float                 x,
        float                 y,
        float                 z,
        float                 volume,
        float                 pitch,
        ::FMOD::ChannelGroup* channelGroup,
        ::FMOD::Channel*&     channel,
        ::FMOD::Sound*&       soundToPlay,
        bool                  is3D,
        float                 minDistance,
        float                 maxDistance,
        bool                  useLegacyMaxDistance,
        int                   loopCount
    );

    virtual ::FMOD::Sound* getFirstSubSound(::std::shared_ptr<::FMOD::Sound> const& sound) const;

    virtual bool isPlayingSound(uint64 handle) const /*override*/;

#if defined(LL_PLAT_A)
    virtual bool isSoundActive(uint64 handle) const /*override*/;
#endif

    virtual bool isPlayingSound(::Core::Path const& soundPath) const /*override*/;

    virtual bool isPlayingSound(::ServerSoundHandle serverSoundHandle) const /*override*/;

#if defined(LL_PLAT_C)
    virtual bool isSoundActive(uint64 handle) const /*override*/;
#endif

    virtual bool wasSoundStoppedExplicitly(::ServerSoundHandle serverSoundHandle) const /*override*/;

#if defined(LL_PLAT_C)
    virtual uint64 registerLoop(
        ::SoundItem const&                          soundItem,
        ::std::weak_ptr<::SoundEvent>               soundEvent,
        ::std::string const&                        eventName,
        ::std::function<void(::LoopingSoundState&)> getSoundState,
        float                                       fadeInDuration,
        float                                       fadeOutDuration
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual uint64 registerLoop(
        ::SoundItem const&                          soundItem,
        ::std::weak_ptr<::SoundEvent> const         soundEvent,
        ::std::string const&                        eventName,
        ::std::function<void(::LoopingSoundState&)> getSoundState,
        float                                       fadeInDuration,
        float                                       fadeOutDuration
    ) /*override*/;
#endif

    virtual void unregisterLoop(uint64 handle, bool hard) /*override*/;

    virtual void displayDebugStats(::std::string& debugOutputFormat) const /*override*/;

    virtual uint64 getNewSoundHandle() /*override*/;

    virtual ::std::optional<::PlayingSoundAttributes> tryGetPlayingSoundAttributes(uint64 handle) const /*override*/;

    virtual ::std::optional<::PlayingSoundAttributes>
    tryGetPlayingSoundAttributes(::ServerSoundHandle serverSoundHandle) const /*override*/;

    virtual ::std::optional<::LoopingSoundAttributes> tryGetLoopingSoundAttributes(uint64 handle) const /*override*/;

    virtual uint64 playOnlineMusic(
        ::std::string const&                  eventName,
        ::WeakRef<::Audio::OnlineAudioStream> stream,
        float                                 volume,
        ::Audio::SoundStartOptions            startOptions
    ) /*override*/;

    virtual uint64 playOnlineMusic(
        ::std::string const&                  eventName,
        ::SoundItem const&                    soundItem,
        ::WeakRef<::Audio::OnlineAudioStream> stream,
        ::Audio::SoundStartOptions            startOptions
    ) /*override*/;

    virtual uint64 playOnlineSound(
        ::WeakRef<::Audio::OnlineAudioStream> stream,
        float                                 volume,
        float                                 pitch,
        ::Audio::SoundStartOptions            startOptions
    ) /*override*/;

    virtual uint64 playOnlineSound(
        ::SoundEvent const&                   soundEvent,
        ::SoundItem const&                    soundItem,
        ::WeakRef<::Audio::OnlineAudioStream> stream,
        ::PlaySoundOptions const&             options,
        ::Audio::SoundStartOptions            startOptions
    ) /*override*/;

    virtual uint64 createRawUISoundStream(int bitDepth, int channels, float samplingRate) /*override*/;

    virtual void closeRawUISoundStream(uint64 handle) /*override*/;

    virtual void playRawUISoundStream(uint64 handle) /*override*/;

    virtual void pauseRawUISoundStream(uint64 handle) /*override*/;

    virtual void feedRawUISoundStream(uint64 handle, int samples, float** pcm, int channels) /*override*/;

    virtual void endRawUISoundStream(uint64 handle) /*override*/;

    virtual void setRawUISoundStreamVolume(uint64 handle, float volume) /*override*/;

    virtual void flushRawUISoundStreamData(uint64 handle) /*override*/;

    virtual bool _createSystem();

    virtual bool _initSystem();

    virtual void _updateSystem(float elapsedTime);

    virtual void _destroySystem();

    virtual void _updateListenerAttributes();

    virtual void _setPositionalAttributes(
        ::FMOD::Channel* channel,
        ::FMOD::Sound*   sound,
        ::FMOD::Sound*   soundToPlay,
        float            x,
        float            y,
        float            z,
        float            volume
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SoundSystemFMOD(
        ::ResourceLoader&                                     resourceLoader,
        ::std::unique_ptr<::Audio::IAudioAssetProvider const> audioAssetProvider,
        ::Core::Path const&                                   tempFolderPath,
        ::Core::Path const&                                   dataUrl,
        uint64                                                threadMask
    );

    MCNAPI void _loadSoundAsync(
        ::Core::Path const&                               soundPath,
        ::std::unique_ptr<::Audio::IStreamableAudioAsset> streamableAudioAsset,
        ::SoundCacheKeyFMOD                               soundCacheKey,
        ::std::weak_ptr<::DiskSoundSourceFMOD>            weakSoundSource
    );

    MCNAPI void _loadSoundAsync(
        ::SoundItem const&                     soundItem,
        ::SoundCacheKeyFMOD                    soundCacheKey,
        ::std::weak_ptr<::DiskSoundSourceFMOD> weakSoundSource
    );

    MCNAPI uint64 _playAt(
        ::Core::Path const&                  soundPath,
        ::SoundEvent const*                  soundEvent,
        ::std::string const&                 eventName,
        uint64                               soundHandle,
        float                                x,
        float                                y,
        float                                z,
        float                                volume,
        float                                pitch,
        bool                                 is3D,
        float                                minDistance,
        float                                maxDistance,
        bool                                 useLegacyMaxDistance,
        bool                                 isTTS,
        ::std::optional<::ServerSoundHandle> serverSoundHandle,
        int                                  loopCount,
        float                                volumeBase,
        int                                  channelPriority
    );

    MCNAPI uint64 _playEvent(
        ::SoundEvent const&                  soundEvent,
        ::std::string const&                 eventName,
        float                                volumeScalar,
        float                                pitchScalar,
        bool                                 is2D,
        float                                x,
        float                                y,
        float                                z,
        ::std::optional<::ServerSoundHandle> serverSoundHandle,
        int                                  loopCount,
        ::std::optional<float>               playbackPositionSeconds,
        int                                  channelPriority
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SoundSystemFMOD& operator=(SoundSystemFMOD const&);
    SoundSystemFMOD();
    SoundSystemFMOD(SoundSystemFMOD const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ResourceLoader&                                     resourceLoader,
        ::std::unique_ptr<::Audio::IAudioAssetProvider const> audioAssetProvider,
        ::Core::Path const&                                   tempFolderPath,
        ::Core::Path const&                                   dataUrl,
        uint64                                                threadMask
    );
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
    MCNAPI bool $preinit();

    MCNAPI void $init();

    MCNAPI void $destroy();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $setOutputDevice(::SoundSystemGUID& outputDevice);

    MCNAPI void $setAsyncLoadFunction(::std::function<void(::SoundLoadTask)> asyncLoad);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $enable(bool status);

    MCNAPI void $mute(bool muted);

#if defined(LL_PLAT_C)
    MCNAPI bool $addListener(int handle);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $addListener(int const handle);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $removeListener(int handle);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $removeListener(int const handle);
#endif

    MCNAPI void $setMainVolume(float vol);

    MCNAPI void $setMusicVolume(float vol);

    MCNAPI void $setSoundVolume(float vol);

    MCNAPI void $setSoundCategoryVolume(::std::string const& category, float vol);

    MCNAPI void $setTTSVolume(float vol);

    MCNAPI bool $loadRawFromMemory(
        ::Core::Path const& soundPath,
        char const*         data,
        uint64              dataSize,
        int                 numchannels,
        int                 defaultfrequency,
        ::SoundFormat       format
    );

    MCNAPI bool $loadFromMemory(::Core::Path const& soundPath, char const* data, uint64 dataSize);

    MCNAPI void $unload(::Core::Path const& soundPath);

    MCNAPI void $unloadAllExcept(::std::vector<::Core::PathBuffer<::std::string>> const& exceptions);

    MCNAPI void $stop(::std::string const& eventName);

    MCNAPI void $stop(uint64 handle);

    MCNAPI void $stop(::ServerSoundHandle serverSoundHandle);

    MCNAPI void $setVolume(::ServerSoundHandle serverSoundHandle, float volume);

    MCNAPI void $setPitch(::ServerSoundHandle serverSoundHandle, float pitch);

    MCNAPI void $fade(::ServerSoundHandle serverSoundHandle, float duration, float targetVolume);

    MCNAPI void $setPlaybackPosition(::ServerSoundHandle serverSoundHandle, float seconds);

    MCNAPI void $setPlaybackPosition(uint64 soundHandle, float seconds);

    MCNAPI void $pause(::ServerSoundHandle serverSoundHandle, ::SoundPauseSource source);

#if defined(LL_PLAT_A)
    MCNAPI void $resume(::ServerSoundHandle serverSoundHandle, ::SoundPauseSource source);
#endif

    MCNAPI void $pause(uint64 soundHandle, ::SoundPauseSource source);

#if defined(LL_PLAT_C)
    MCNAPI void $resume(::ServerSoundHandle serverSoundHandle, ::SoundPauseSource source);
#endif

    MCNAPI void $resume(uint64 soundHandle, ::SoundPauseSource source);

    MCNAPI void $signalStart(uint64 soundHandle);

    MCNAPI void $stopAllSounds();

    MCNAPI void $pauseAllPlayingSounds(::SoundPauseSource source);

    MCNAPI void $resumeAllPreviouslyPlayingSounds(::SoundPauseSource source);

    MCNAPI void $fadeOut(uint64 handle, float duration) const;

    MCNAPI uint64 $playEvent(::SoundEvent const& soundEvent, ::std::string const& eventName, float volume, float pitch);

    MCNAPI uint64 $playEventAt(
        ::SoundEvent const&                  soundEvent,
        ::std::string const&                 eventName,
        float                                x,
        float                                y,
        float                                z,
        float                                volume,
        float                                pitch,
        ::std::optional<::ServerSoundHandle> serverSoundHandle
    );

    MCNAPI uint64 $playEventAt(::SoundEvent const& soundEvent, ::PlaySoundOptions const& options);

    MCNAPI uint64 $playStreamableEventAt(
        ::SoundEvent const&                               soundEvent,
        ::SoundItem const&                                soundItem,
        ::std::unique_ptr<::Audio::IStreamableAudioAsset> streamableAudioAsset,
        ::PlaySoundOptions const&                         options
    );

    MCNAPI uint64 $playEventAttached(
        ::SoundEvent const&                                 soundEvent,
        ::std::string const&                                eventName,
        ::std::function<void(::SoundInstanceProperties&)>&& getSoundProperties
    );

    MCNAPI uint64 $playAt(
        ::Core::Path const&                  soundPath,
        ::SoundEvent const*                  soundEvent,
        ::std::string const&                 eventName,
        uint64                               soundHandle,
        float                                x,
        float                                y,
        float                                z,
        float                                volume,
        float                                pitch,
        bool                                 is3D,
        float                                minDistance,
        float                                maxDistance,
        bool                                 useLegacyMaxDistance,
        bool                                 isTTS,
        ::std::optional<::ServerSoundHandle> serverSoundHandle,
        int                                  loopCount,
        float                                volumeBase
    );

    MCNAPI void $playMusic(::PlayMusicOptions options, ::SoundItem const& soundItem);

    MCNAPI uint64 $playStreamableMusic(
        ::std::string const&                              eventName,
        ::SoundItem const&                                soundItem,
        ::std::unique_ptr<::Audio::IStreamableAudioAsset> streamableAudioAsset
    );

    MCNAPI void $pauseMusic(bool paused);

    MCNAPI void $stopMusic();

    MCNAPI void $fadeMusicOut(float time);

    MCNAPI bool $isMusicChannelPlaying() const;

    MCNAPI bool $isPlayingMusicEvent(::std::string const& eventName) const;

    MCNAPI bool $isPlayingMusic(::Core::PathView soundPath) const;

    MCNAPI bool $isLoadingMusic() const;

    MCNAPI void $cancelLoadMusic();

    MCNAPI ::Core::PathView $getCurrentlyPlayingMusicPath() const;

    MCNAPI ::std::string $getCurrentlyPlayingEventName() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $update(float elapsedTime);

    MCNAPI bool $isPlayingSound(uint64 handle) const;

#if defined(LL_PLAT_A)
    MCNAPI bool $isSoundActive(uint64 handle) const;
#endif

    MCNAPI bool $isPlayingSound(::Core::Path const& soundPath) const;

    MCNAPI bool $isPlayingSound(::ServerSoundHandle serverSoundHandle) const;

#if defined(LL_PLAT_C)
    MCNAPI bool $isSoundActive(uint64 handle) const;
#endif

    MCNAPI bool $wasSoundStoppedExplicitly(::ServerSoundHandle serverSoundHandle) const;

#if defined(LL_PLAT_C)
    MCNAPI uint64 $registerLoop(
        ::SoundItem const&                          soundItem,
        ::std::weak_ptr<::SoundEvent>               soundEvent,
        ::std::string const&                        eventName,
        ::std::function<void(::LoopingSoundState&)> getSoundState,
        float                                       fadeInDuration,
        float                                       fadeOutDuration
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI uint64 $registerLoop(
        ::SoundItem const&                          soundItem,
        ::std::weak_ptr<::SoundEvent> const         soundEvent,
        ::std::string const&                        eventName,
        ::std::function<void(::LoopingSoundState&)> getSoundState,
        float                                       fadeInDuration,
        float                                       fadeOutDuration
    );
#endif

    MCNAPI void $unregisterLoop(uint64 handle, bool hard);

    MCNAPI void $displayDebugStats(::std::string& debugOutputFormat) const;

    MCNAPI uint64 $getNewSoundHandle();

    MCNAPI ::std::optional<::PlayingSoundAttributes> $tryGetPlayingSoundAttributes(uint64 handle) const;

    MCNAPI ::std::optional<::PlayingSoundAttributes>
    $tryGetPlayingSoundAttributes(::ServerSoundHandle serverSoundHandle) const;

    MCNAPI ::std::optional<::LoopingSoundAttributes> $tryGetLoopingSoundAttributes(uint64 handle) const;

    MCNAPI uint64 $playOnlineMusic(
        ::std::string const&                  eventName,
        ::WeakRef<::Audio::OnlineAudioStream> stream,
        float                                 volume,
        ::Audio::SoundStartOptions            startOptions
    );

    MCNAPI uint64 $playOnlineMusic(
        ::std::string const&                  eventName,
        ::SoundItem const&                    soundItem,
        ::WeakRef<::Audio::OnlineAudioStream> stream,
        ::Audio::SoundStartOptions            startOptions
    );

    MCNAPI uint64 $playOnlineSound(
        ::WeakRef<::Audio::OnlineAudioStream> stream,
        float                                 volume,
        float                                 pitch,
        ::Audio::SoundStartOptions            startOptions
    );

    MCNAPI uint64 $playOnlineSound(
        ::SoundEvent const&                   soundEvent,
        ::SoundItem const&                    soundItem,
        ::WeakRef<::Audio::OnlineAudioStream> stream,
        ::PlaySoundOptions const&             options,
        ::Audio::SoundStartOptions            startOptions
    );

    MCNAPI uint64 $createRawUISoundStream(int bitDepth, int channels, float samplingRate);

    MCNAPI void $closeRawUISoundStream(uint64 handle);

    MCNAPI void $playRawUISoundStream(uint64 handle);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $pauseRawUISoundStream(uint64 handle);

    MCNAPI void $feedRawUISoundStream(uint64 handle, int samples, float** pcm, int channels);

    MCNAPI void $endRawUISoundStream(uint64 handle);

    MCNAPI void $setRawUISoundStreamVolume(uint64 handle, float volume);

    MCNAPI void $flushRawUISoundStreamData(uint64 handle);

    MCNAPI bool $_createSystem();

    MCNAPI bool $_initSystem();

    MCNAPI void $_updateSystem(float elapsedTime);

    MCNAPI void $_destroySystem();

    MCNAPI void $_updateListenerAttributes();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
