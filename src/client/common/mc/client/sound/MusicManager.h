#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/sound/Category.h"
#include "mc/client/sound/CustomMusic.h"
#include "mc/deps/core/threading/CountTracker.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#if defined(LL_PLAT_A)
#include "mc/sound/MusicRepeatMode.h"
#endif

// auto generated forward declare list
// clang-format off
class LinkedAssetValidator;
class LocalPlayer;
class Music;
#if defined(LL_PLAT_A)
class Player;
#endif
class ResourceLoadManager;
class ResourcePackManager;
#if defined(LL_PLAT_A)
class ServerSoundHandle;
#endif
class SoundPlayerInterface;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::Resources { class PreloadedPathHandle; }
struct BiomeIdType;
// clang-format on

class MusicManager {
public:
    // member variables
    // NOLINTBEGIN
    ::CustomMusic                                                   mCustomMusic;
    bool                                                            mPaused;
    int                                                             mNextSongDelay;
    ::Bedrock::NonOwnerPointer<::SoundPlayerInterface>              mSoundPlayer;
    ::Bedrock::NonOwnerPointer<::Music>                             mCurrentMusic;
    ::Bedrock::NonOwnerPointer<::Music>                             mPausedMusic;
    ::Category                                                      mLastMusicCategory;
    ::std::string                                                   mCurrentMusicName;
    ::std::unordered_map<::std::string, ::std::unique_ptr<::Music>> mMusicDefinitions;
    ::Bedrock::Threading::CountTracker                              mDeferMusicRefCount;
    ::std::shared_ptr<void*>                                        mInitLoadingDeferment;
    ::std::shared_ptr<void*>                                        mResumeLoadingDeferment;
    ::Bedrock::PubSub::Subscription                                 mOnPauseStateChangeSubscription;
    bool                                                            mIsMusicReady;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MusicManager(::Bedrock::NotNullNonOwnerPtr<::SoundPlayerInterface> const& soundPlayer);

    MCNAPI ~MusicManager();

#if defined(LL_PLAT_C)
    MCNAPI ::Bedrock::NonOwnerPointer<::Music> _findBiomeSpecificMusic(
        ::std::string const&                  biomeName,
        ::std::optional<::std::string> const& biomeMusicDefinition
    ) const;
#endif

    MCNAPI ::Bedrock::NonOwnerPointer<::Music> _getMusic(::std::string const& musicDefinition);

#if defined(LL_PLAT_C)
    MCNAPI void _update(::Bedrock::NotNullNonOwnerPtr<::Music> desiredMusic);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void fadeToStopMusic();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::Bedrock::NonOwnerPointer<::Music>
    getSituationalMusic(::LocalPlayer const* player, bool isCreditsScreen, bool isLoadingProgressScreen);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isEnabled() const;
#endif

    MCNAPI void load(
        ::ResourcePackManager&                                                      resourcePackManager,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager>                        resourceLoadManager,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator>                          validator,
        ::std::shared_ptr<::std::vector<::Bedrock::Resources::PreloadedPathHandle>> preloadHandles
    );

#if defined(LL_PLAT_A)
    MCNAPI void playCustomMusic(
        ::std::string const&                 eventName,
        float                                volume,
        float                                fadeoutSeconds,
        ::MusicRepeatMode                    playMode,
        ::std::optional<::ServerSoundHandle> serverSoundHandle
    );

    MCNAPI void
    queueCustomMusic(::std::string const& eventName, float volume, float fadeoutSeconds, ::MusicRepeatMode playMode);
#endif

    MCNAPI void registerPauseManagerCallback(::Bedrock::PubSub::Connector<void(bool)>& connector);

#if defined(LL_PLAT_A)
    MCNAPI void setInitLoadingActive(bool active);

    MCNAPI void setMusicCommandVolumeMultiplier(float volumeMultiplier);

    MCNAPI void setResumeLoadingActive(bool active);

    MCNAPI void stopCustomMusic(float fadeoutSeconds);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void update(::LocalPlayer const* player, bool isCreditsScreen, bool isLoadingProgressScreen);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void update(::LocalPlayer const* player, bool const isCreditsScreen, bool const isLoadingProgressScreen);

    MCNAPI ::Bedrock::NonOwnerPointer<::Music> _findBiomeSpecificMusic(
        ::Player const&,
        ::std::string const&                  biomeName,
        ::std::optional<::std::string> const& biomeMusicDefinition
    ) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MusicManager();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static bool shouldPlayCreativeMusic(bool playerIsCreative, ::BiomeIdType biomeId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static bool shouldPlayCreativeMusic(bool playerIsCreative, ::BiomeIdType const biomeId);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::SoundPlayerInterface> const& soundPlayer);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
