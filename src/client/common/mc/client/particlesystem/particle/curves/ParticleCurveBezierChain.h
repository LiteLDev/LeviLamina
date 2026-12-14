#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/particlesystem/particle/curves/ParticleCurveBase.h"
#include "mc/client/particlesystem/particle/curves/ParticleCurveType.h"
#include "mc/util/molang/ExpressionNode.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class RenderParams;
namespace SharedTypes::v1_20_80 { struct ParticleCurveBase; }
struct ConstDeserializeDataParams;
// clang-format on

namespace ParticleSystem {

class ParticleCurveBezierChain : public ::ParticleSystem::ParticleCurveBase {
public:
    // ParticleCurveBezierChain inner types declare
    // clang-format off
    struct Segment;
    // clang-format on

    // ParticleCurveBezierChain inner types define
    struct Segment {
    public:
        // member variables
        // NOLINTBEGIN
        float mStartValue;
        float mEndValue;
        float mStartValueControlPoint;
        float mEndValueControlPoint;
        float mStartRange;
        float mEndRange;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ExpressionNode                                                   mInputExpr;
    ::std::vector<::ParticleSystem::ParticleCurveBezierChain::Segment> mSegments;
    ::ExpressionNode                                                   mHorizontalRange;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    initializeFromData(::SharedTypes::v1_20_80::ParticleCurveBase& data, ::HashedString const& curveName) /*override*/;

    virtual void upgradeToSharedTypes(::SharedTypes::v1_20_80::ParticleCurveBase& data) /*override*/;

    virtual void parseJson(
        ::ConstDeserializeDataParams const& deserializeDataParams,
        ::HashedString const&               molangVariableName
    ) /*override*/;

    virtual void evaluateCurve(::RenderParams& renderParams) /*override*/;

    virtual ::ParticleSystem::ParticleCurveType getCurveType() const /*override*/;

    virtual ~ParticleCurveBezierChain() /*override*/ = default;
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
    MCNAPI void $initializeFromData(::SharedTypes::v1_20_80::ParticleCurveBase& data, ::HashedString const& curveName);

    MCNAPI void $upgradeToSharedTypes(::SharedTypes::v1_20_80::ParticleCurveBase& data);

    MCNAPI void
    $parseJson(::ConstDeserializeDataParams const& deserializeDataParams, ::HashedString const& molangVariableName);

    MCNAPI void $evaluateCurve(::RenderParams& renderParams);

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
