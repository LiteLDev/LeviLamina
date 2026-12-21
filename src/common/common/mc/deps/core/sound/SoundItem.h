#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/file/PathBuffer.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Core { class Path; }
#endif
// clang-format on

class SoundItem {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    bool                              mLoadFromMemory;
    ::std::string                     mResourceStream;
    ::Core::PathBuffer<::std::string> mSoundPath;
    float                             mVolume;
    float                             mPitch;
    float                             mMinDistance;
    float                             mMaxDistance;
    int                               mWeight;
    bool                              mStream;
    bool                              mIs3D;
    bool                              mInterruptible;
    bool                              mUseLegacyMaxDistance;
    bool                              mAllowConcurrentStreaming;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI SoundItem(
        ::Core::Path const& soundPath,
        float               volume,
        float               pitch,
        float               minDistance,
        float               maxDistance,
        int                 weight,
        bool                stream,
        bool                is3D,
        bool                interruptible,
        bool                useLegacyMaxDistance,
        bool                allowConcurrentStreaming
    );

    MCNAPI SoundItem(::SoundItem const&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~SoundItem();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool allowConcurrentStreaming() const;

    MCNAPI bool getLoadFromMemory() const;

    MCNAPI float getMaxDistance() const;

    MCNAPI float getMinDistance() const;

    MCNAPI float getPitch() const;

    MCNAPI ::std::string const& getResourceStream() const;

    MCNAPI ::Core::PathBuffer<::std::string> const& getSoundPath() const;

    MCNAPI float getVolume() const;

    MCNAPI int getWeight() const;

    MCNAPI bool is3D() const;

    MCNAPI bool isInterruptible() const;

    MCNAPI bool isStream() const;

    MCNAPI bool useLegacyMaxDistance() const;

    MCNAPI ::SoundItem& operator=(::SoundItem const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    SoundItem() = default;
#endif

#if defined(LL_PLAT_A)
    SoundItem(
        ::Core::Path const& soundPath,
        float               volume,
        float               pitch,
        float               minDistance,
        float               maxDistance,
        int                 weight,
        bool                stream,
        bool                is3D,
        bool                interruptible,
        bool                useLegacyMaxDistance,
        bool                allowConcurrentStreaming
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    SoundItem();
#endif

#if defined(LL_PLAT_C)
    SoundItem& operator=(SoundItem const&);
#endif

#if defined(LL_PLAT_A)
    SoundItem(SoundItem const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::Core::Path const& soundPath,
        float               volume,
        float               pitch,
        float               minDistance,
        float               maxDistance,
        int                 weight,
        bool                stream,
        bool                is3D,
        bool                interruptible,
        bool                useLegacyMaxDistance,
        bool                allowConcurrentStreaming
    );

    MCNAPI void* $constructor(::SoundItem const&);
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
