#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_90 {

struct SwingSoundsItemComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::Legacy::LevelSoundEvent> mAttackMissSound;
    ::std::optional<::SharedTypes::Legacy::LevelSoundEvent> mAttackHitSound;
    ::std::optional<::SharedTypes::Legacy::LevelSoundEvent> mAttackCriticalHitSound;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_90
