#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
namespace SharedTypes::v1_20_80 { struct ParticleSoundEffectEvent; }
// clang-format on

namespace ParticleSystem {

class ParticleSoundEffectEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::LevelSoundEvent mEvent;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ParticleSoundEffectEvent() = default;

    explicit ParticleSoundEffectEvent(::Json::Value const&);

    explicit ParticleSoundEffectEvent(::SharedTypes::v1_20_80::ParticleSoundEffectEvent const&);
    // NOLINTEND
};

} // namespace ParticleSystem
