#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
struct Sound;
// clang-format on

class EventToSoundListMap {
public:
    // EventToSoundListMap inner types define
    using SoundList = ::std::unordered_map<::std::string, ::Sound>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::SharedTypes::Legacy::LevelSoundEvent, ::std::unordered_map<::std::string, ::Sound>>
          mEventToSoundListMap;
    float mVolumeMin;
    float mVolumeMax;
    float mPitchMin;
    float mPitchMax;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Sound getSound(::SharedTypes::Legacy::LevelSoundEvent eventType, ::std::string const& blockType) const;

    MCNAPI void parse(::Json::Value const& root);

#if defined(LL_PLAT_A)
    MCNAPI ~EventToSoundListMap();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
