#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/ParticleType.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterCollectionGroup.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupDataMap.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterTestData.h"
#endif
#include "mc/deps/shared_types/v1_26_50/actor/ProjectileOnHitSubcomponent.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_21_20 { struct FilterGroupData; }
#endif
// clang-format on

namespace SharedTypes::v1_26_50 {

struct ParticleOnHitSubcomponentDefinition : public ::SharedTypes::v1_26_50::ProjectileOnHitSubcomponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::unordered_map<::std::string, ::SharedTypes::v1_21_20::FilterGroupData>> mParticleItemName;
    ::ParticleType                                                                                 mParticleType;
    int                                                                                            mNumParticles;
    bool                                                                                           mOnEntityHit;
    bool                                                                                           mOnOtherHit;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string_view const getName() const /*override*/;

    virtual ~ParticleOnHitSubcomponentDefinition() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NAME();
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
