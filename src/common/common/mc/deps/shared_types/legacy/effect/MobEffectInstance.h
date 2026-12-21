#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/effect/EffectDuration.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::Legacy {

struct MobEffectInstance {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                          mEffect;
    ::SharedTypes::Legacy::EffectDuration                  mDuration;
    ::std::optional<::SharedTypes::Legacy::EffectDuration> mDurationEasy;
    ::std::optional<::SharedTypes::Legacy::EffectDuration> mDurationNormal;
    ::std::optional<::SharedTypes::Legacy::EffectDuration> mDurationHard;
    int                                                    mAmplifier;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~MobEffectInstance();
#endif

    MCNAPI bool operator==(::SharedTypes::Legacy::MobEffectInstance const&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::Legacy
