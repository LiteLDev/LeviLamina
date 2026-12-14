#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_60::Spawn { struct Herd; }
namespace SharedTypes::v1_21_60::Spawn { struct PermuteType; }
// clang-format on

namespace SharedTypes::v1_21_60::Spawn {

struct BiomeConditions {
public:
    // member variables
    // NOLINTBEGIN
    int                                                        mWeight;
    ::std::vector<::SharedTypes::v1_21_60::Spawn::Herd>        mHerds;
    ::std::vector<::SharedTypes::v1_21_60::Spawn::PermuteType> mPermuteType;
    ::SharedTypes::v1_21_20::FilterGroupData                   mBiomeFilter;
    ::std::string                                              mMobEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BiomeConditions(::SharedTypes::v1_21_60::Spawn::BiomeConditions const&);

#if !defined(LL_PLAT_A)
    MCNAPI BiomeConditions(::SharedTypes::v1_21_60::Spawn::BiomeConditions&&);
#endif

    MCNAPI ~BiomeConditions();

    MCNAPI bool operator==(::SharedTypes::v1_21_60::Spawn::BiomeConditions const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_60::Spawn::BiomeConditions&
    operator=(::SharedTypes::v1_21_60::Spawn::BiomeConditions&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BiomeConditions& operator=(BiomeConditions const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_60::Spawn::BiomeConditions const&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_60::Spawn::BiomeConditions&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_60::Spawn
