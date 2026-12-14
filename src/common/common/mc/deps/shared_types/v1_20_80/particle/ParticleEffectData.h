#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_20_80/particle/ParticleEffectComponents.h"
#include "mc/deps/shared_types/v1_20_80/particle/ParticleEffectDescription.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace SharedTypes::v1_20_80 { struct ParticleCurve; }
namespace SharedTypes::v1_20_80 { struct ParticleEventNode; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_20_80 {

struct ParticleEffectData {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_20_80::ParticleEffectDescription                                     mDescription;
    ::SharedTypes::v1_20_80::ParticleEffectComponents                                      mComponents;
    ::std::optional<::std::map<::std::string, ::SharedTypes::v1_20_80::ParticleCurve>>     mCurves;
    ::std::optional<::std::map<::std::string, ::SharedTypes::v1_20_80::ParticleEventNode>> mEvents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ParticleEffectData(::SharedTypes::v1_20_80::ParticleEffectData const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ParticleEffectData();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_20_80::ParticleEffectData& operator=(::SharedTypes::v1_20_80::ParticleEffectData const&);

    MCNAPI bool operator==(::SharedTypes::v1_20_80::ParticleEffectData const&) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ParticleEffectData(::SharedTypes::v1_20_80::ParticleEffectData&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_20_80::ParticleEffectData& operator=(::SharedTypes::v1_20_80::ParticleEffectData&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ParticleEffectData& operator=(ParticleEffectData const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::ParticleEffectData const&);

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::ParticleEffectData&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_80
