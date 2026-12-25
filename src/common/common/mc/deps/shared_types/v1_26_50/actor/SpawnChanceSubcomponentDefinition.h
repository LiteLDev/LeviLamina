#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/FilterSubject.h"
#endif
#include "mc/deps/shared_types/util/Reference.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterCollectionGroup.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupDataMap.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterTestData.h"
#endif
#include "mc/deps/shared_types/v1_26_50/actor/ProjectileOnHitSubcomponent.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_21_120 { struct ActorDefinitionTrigger; }
#endif
// clang-format on

namespace SharedTypes::v1_26_50 {

struct SpawnChanceSubcomponentDefinition : public ::SharedTypes::v1_26_50::ProjectileOnHitSubcomponent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Reference<(::SharedTypes::AssetType)1>           mSpawnDefinition;
    ::std::vector<::SharedTypes::v1_21_120::ActorDefinitionTrigger> mSpawnTriggers;
    float                                                           mFirstSpawnChance;
    float                                                           mSecondSpawnChance;
    int                                                             mFirstSpawnCount;
    int                                                             mSecondSpawnCount;
    bool                                                            mSpawnBaby;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string_view const getName() const /*override*/;

    virtual ~SpawnChanceSubcomponentDefinition() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SpawnChanceSubcomponentDefinition(::SharedTypes::v1_26_50::SpawnChanceSubcomponentDefinition const&);

    MCNAPI bool operator==(::SharedTypes::v1_26_50::SpawnChanceSubcomponentDefinition const&) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SpawnChanceSubcomponentDefinition& operator=(SpawnChanceSubcomponentDefinition const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_50::SpawnChanceSubcomponentDefinition const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string_view const $getName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50
