#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/particlesystem/particle/curves/ParticleCurveType.h"
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class RenderParams;
namespace SharedTypes::v1_20_80 { struct ParticleCurveBase; }
struct ConstDeserializeDataParams;
// clang-format on

namespace ParticleSystem {

class ParticleCurveBase {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString mMolangVariableName;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ParticleCurveBase();

    virtual void
    initializeFromData(::SharedTypes::v1_20_80::ParticleCurveBase& data, ::HashedString const& curveName) = 0;

    virtual void upgradeToSharedTypes(::SharedTypes::v1_20_80::ParticleCurveBase& data) = 0;

    virtual void
    parseJson(::ConstDeserializeDataParams const& deserializeDataParams, ::HashedString const& molangVariableName) = 0;

    virtual void evaluateCurve(::RenderParams& renderParams) = 0;

    virtual ::ParticleSystem::ParticleCurveType getCurveType() const;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ParticleSystem::ParticleCurveType $getCurveType() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ParticleSystem
