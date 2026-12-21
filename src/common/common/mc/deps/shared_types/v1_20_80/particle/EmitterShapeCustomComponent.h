#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/v1_20_80/particle/ParticleEffectComponent.h"

// auto generated forward declare list
// clang-format off
class HashedString;
// clang-format on

namespace SharedTypes::v1_20_80 {

struct EmitterShapeCustomComponent : public ::SharedTypes::v1_20_80::ParticleEffectComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::SharedTypes::Legacy::ExpressionNode, 3> mOffsetExpr;
    ::std::array<::SharedTypes::Legacy::ExpressionNode, 3> mDirectionExpr;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::HashedString const& getIdentifier() const /*override*/;

    virtual ~EmitterShapeCustomComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EmitterShapeCustomComponent(::SharedTypes::v1_20_80::EmitterShapeCustomComponent&&);

#if !defined(LL_PLAT_S)
    MCNAPI EmitterShapeCustomComponent(::SharedTypes::v1_20_80::EmitterShapeCustomComponent const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_20_80::EmitterShapeCustomComponent&
    operator=(::SharedTypes::v1_20_80::EmitterShapeCustomComponent const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    EmitterShapeCustomComponent& operator=(EmitterShapeCustomComponent const&);
    EmitterShapeCustomComponent();
    EmitterShapeCustomComponent(EmitterShapeCustomComponent const&);
#endif

#if defined(LL_PLAT_C)
    EmitterShapeCustomComponent& operator=(EmitterShapeCustomComponent const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::HashedString const& NameID();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::EmitterShapeCustomComponent&&);

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::EmitterShapeCustomComponent const&);
#endif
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
    MCNAPI ::HashedString const& $getIdentifier() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_80
