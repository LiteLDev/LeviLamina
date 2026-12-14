#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/Color255RGBA.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_26_60 { struct SendEventStage; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_60 {

struct SendEventChoice {
public:
    // member variables
    // NOLINTBEGIN
    float                                                  mMinActivationRange;
    float                                                  mMaxActivationRange;
    float                                                  mCooldownTime;
    float                                                  mWeight;
    bool                                                   mLookAtTarget;
    bool                                                   mDoCastingAnimation;
    ::std::string                                          mStartSoundEvent;
    ::SharedTypes::v1_21_20::FilterGroupData               mFilters;
    float                                                  mCastDuration;
    ::std::vector<::SharedTypes::v1_26_60::SendEventStage> mSequence;
    ::SharedTypes::Color255RGBA                            mParticleColor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SendEventChoice(::SharedTypes::v1_26_60::SendEventChoice const&);

#if !defined(LL_PLAT_A)
    MCNAPI SendEventChoice(::SharedTypes::v1_26_60::SendEventChoice&&);
#endif

    MCNAPI ~SendEventChoice();

    MCNAPI bool operator==(::SharedTypes::v1_26_60::SendEventChoice const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_60::SendEventChoice& operator=(::SharedTypes::v1_26_60::SendEventChoice&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SendEventChoice& operator=(SendEventChoice const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_60::SendEventChoice const&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_60::SendEventChoice&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60
