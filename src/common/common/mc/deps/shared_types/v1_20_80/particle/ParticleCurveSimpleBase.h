#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/v1_20_80/particle/ParticleCurveBase.h"

namespace SharedTypes::v1_20_80 {

struct ParticleCurveSimpleBase : public ::SharedTypes::v1_20_80::ParticleCurveBase {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                                       mCurveType;
    ::std::vector<::SharedTypes::Legacy::ExpressionNode> mCurveNodes;
    ::SharedTypes::Legacy::ExpressionNode                mInputExpr;
    ::SharedTypes::Legacy::ExpressionNode                mHorizontalRange;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual uint64 _getMinCurveNodesAllowed();

    virtual uint64 _getMaxCurveNodesAllowed();

#if !defined(LL_PLAT_A)
    virtual ~ParticleCurveSimpleBase() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~ParticleCurveSimpleBase() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ParticleCurveSimpleBase(::SharedTypes::v1_20_80::ParticleCurveSimpleBase const&);

#if defined(LL_PLAT_A)
    MCNAPI void validateNodeListSize();

    MCNAPI ::SharedTypes::v1_20_80::ParticleCurveSimpleBase&
    operator=(::SharedTypes::v1_20_80::ParticleCurveSimpleBase const&);

    MCNAPI ::SharedTypes::v1_20_80::ParticleCurveSimpleBase&
    operator=(::SharedTypes::v1_20_80::ParticleCurveSimpleBase&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ParticleCurveSimpleBase& operator=(ParticleCurveSimpleBase const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::ParticleCurveSimpleBase const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI uint64 $_getMinCurveNodesAllowed();

    MCNAPI uint64 $_getMaxCurveNodesAllowed();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_80
