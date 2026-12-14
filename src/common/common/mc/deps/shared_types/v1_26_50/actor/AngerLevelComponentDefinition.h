#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_26_50 { struct SoundDefinition; }
// clang-format on

namespace SharedTypes::v1_26_50 {

struct AngerLevelComponentDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                                                   mAngerDecrementIntervalSeconds;
    int                                                     mAngryBoost;
    int                                                     mAngryThreshold;
    int                                                     mAnnoyingness;
    int                                                     mMaxAngerLevel;
    ::SharedTypes::v1_21_20::FilterGroupData                mNuisanceFilter;
    ::std::vector<::SharedTypes::v1_26_50::SoundDefinition> mOnIncreaseSoundDefinitions;
    int                                                     mProjectileAnnoyingness;
    bool                                                    mShouldRemoveTarget;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI AngerLevelComponentDefinition();
#endif

    MCNAPI ~AngerLevelComponentDefinition();

    MCNAPI void addOnIncreaseSoundDefinition(::SharedTypes::v1_26_50::SoundDefinition const& soundDefinition);

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_50::AngerLevelComponentDefinition&
    operator=(::SharedTypes::v1_26_50::AngerLevelComponentDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    AngerLevelComponentDefinition& operator=(AngerLevelComponentDefinition const&);
    AngerLevelComponentDefinition();
    AngerLevelComponentDefinition(AngerLevelComponentDefinition const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50
