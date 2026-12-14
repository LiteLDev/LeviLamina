#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/IntRange.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20 {

struct SpawnOnDeathComponentDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_20::FilterGroupData mFilters;
    ::std::string                            mEntityToSpawn;
    ::std::string                            mSpawnMethod;
    ::SharedTypes::IntRange                  mAdditionalSpawnRange;
    int                                      mAmount;
    bool                                     mInheritName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SpawnOnDeathComponentDefinition(::SharedTypes::v1_26_20::SpawnOnDeathComponentDefinition const&);

    MCNAPI ~SpawnOnDeathComponentDefinition();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_20::SpawnOnDeathComponentDefinition&
    operator=(::SharedTypes::v1_26_20::SpawnOnDeathComponentDefinition&&);
#endif

    MCNAPI bool operator==(::SharedTypes::v1_26_20::SpawnOnDeathComponentDefinition const&) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SpawnOnDeathComponentDefinition& operator=(SpawnOnDeathComponentDefinition const&);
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

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::SpawnOnDeathComponentDefinition const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20
