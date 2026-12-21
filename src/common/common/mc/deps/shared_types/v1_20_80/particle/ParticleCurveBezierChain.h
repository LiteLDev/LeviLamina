#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/v1_20_80/particle/BezierChainNode.h"
#include "mc/deps/shared_types/v1_20_80/particle/BezierChainNodeMap.h"
#include "mc/deps/shared_types/v1_20_80/particle/ParticleCurveBase.h"

namespace SharedTypes::v1_20_80 {

struct ParticleCurveBezierChain : public ::SharedTypes::v1_20_80::ParticleCurveBase {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                               mCurveType;
    ::SharedTypes::v1_20_80::BezierChainNodeMap mNodeMap;
    ::SharedTypes::Legacy::ExpressionNode       mInputExpr;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ParticleCurveBezierChain() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ParticleCurveBezierChain(::SharedTypes::v1_20_80::ParticleCurveBezierChain const&);

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_20_80::ParticleCurveBezierChain&
    operator=(::SharedTypes::v1_20_80::ParticleCurveBezierChain const&);

    MCNAPI ::SharedTypes::v1_20_80::ParticleCurveBezierChain&
    operator=(::SharedTypes::v1_20_80::ParticleCurveBezierChain&&);
#endif

    MCNAPI bool operator==(::SharedTypes::v1_20_80::ParticleCurveBezierChain const&) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ParticleCurveBezierChain& operator=(ParticleCurveBezierChain const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::ParticleCurveBezierChain const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_80
