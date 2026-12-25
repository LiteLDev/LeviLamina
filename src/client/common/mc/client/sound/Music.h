#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/sound/Category.h"
#include "mc/deps/audio/ServerSoundHandle.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

class Music : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::Category                           mCategory;
    ::std::string                        mName;
    ::std::string                        mEventName;
    int                                  mMinDelay;
    int                                  mMaxDelay;
    bool                                 mPaused;
    float                                mVolume;
    float                                mFadeoutSeconds;
    bool                                 mPlaylist;
    uint                                 mPlaylistIndex;
    ::std::vector<::std::string>         mOverrideInterruptibleCategories;
    bool                                 mInitialized;
    ::std::optional<::ServerSoundHandle> mServerSoundHandle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Music() /*override*/;

    virtual bool hasTracks() const;

    virtual void nextTrack();

    virtual void setActive(bool active);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI Music(::Category category, ::std::string const& name);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Music() = default;

#if defined(LL_PLAT_A)
    Music(::Category category, ::std::string const& name);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Category category, ::std::string const& name);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $hasTracks() const;

    MCNAPI void $nextTrack();

    MCNAPI void $setActive(bool active);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
