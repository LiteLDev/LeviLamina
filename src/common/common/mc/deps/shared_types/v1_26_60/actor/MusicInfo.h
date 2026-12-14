#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_26_60::Sound {

struct MusicInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::vector<::std::string>> mGenres;
    ::std::optional<::std::vector<::std::string>> mMoods;
    ::std::optional<::std::string>                mArtist;
    ::std::optional<::std::string>                mTitle;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MusicInfo(::SharedTypes::v1_26_60::Sound::MusicInfo const&);

    MCNAPI ~MusicInfo();

    MCNAPI ::SharedTypes::v1_26_60::Sound::MusicInfo& operator=(::SharedTypes::v1_26_60::Sound::MusicInfo const&);

    MCNAPI bool operator==(::SharedTypes::v1_26_60::Sound::MusicInfo const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_60::Sound::MusicInfo& operator=(::SharedTypes::v1_26_60::Sound::MusicInfo&&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_60::Sound::MusicInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60::Sound
