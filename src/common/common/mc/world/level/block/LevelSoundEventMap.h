#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Versionless { struct SoundEventName; }
struct SoundEventIdentifier;
template <typename T0, typename T1> class BidirectionalUnorderedMap;
// clang-format on

class LevelSoundEventMap {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::SharedTypes::Legacy::LevelSoundEvent getId(::std::string const& type);

#if defined(LL_PLAT_A)
    MCNAPI static ::SharedTypes::Legacy::LevelSoundEvent getIdOtherwiseContentError(::std::string const& type);
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string const& getName(::SharedTypes::Legacy::LevelSoundEvent type);
#endif

    MCNAPI static ::SoundEventIdentifier resolve(::SharedTypes::Versionless::SoundEventName const& name);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::BidirectionalUnorderedMap<::std::string, ::SharedTypes::Legacy::LevelSoundEvent> const& map();
    // NOLINTEND
};
