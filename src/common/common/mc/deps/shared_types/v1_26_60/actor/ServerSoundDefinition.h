#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_60/actor/DurationInfo.h"
#include "mc/deps/shared_types/v1_26_60/actor/MusicInfo.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_26_60::Sound { struct TagValueList; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_60::Sound {

struct ServerSoundDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                                      mSoundEventName;
    ::std::optional<::SharedTypes::v1_26_60::Sound::DurationInfo>                                      mDurationInfo;
    ::std::optional<::SharedTypes::v1_26_60::Sound::MusicInfo>                                         mMusicInfo;
    ::std::optional<::std::unordered_map<::std::string, ::SharedTypes::v1_26_60::Sound::TagValueList>> mTags;
    ::std::optional<float>                                                                             mBroadcastRange;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ServerSoundDefinition(::SharedTypes::v1_26_60::Sound::ServerSoundDefinition const&);

    MCNAPI ServerSoundDefinition(::SharedTypes::v1_26_60::Sound::ServerSoundDefinition&&);

    MCNAPI ~ServerSoundDefinition();

    MCNAPI bool operator==(::SharedTypes::v1_26_60::Sound::ServerSoundDefinition const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_60::Sound::ServerSoundDefinition&
    operator=(::SharedTypes::v1_26_60::Sound::ServerSoundDefinition const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerSoundDefinition& operator=(ServerSoundDefinition const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_60::Sound::ServerSoundDefinition const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_60::Sound::ServerSoundDefinition&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60::Sound
