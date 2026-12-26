#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/util/NamedMolangScript.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#include "mc/util/NamedMolangScript.h"
#include "mc/util/molang/ExpressionNode.h"
#include "mc/util/molang/IComplexExpression.h"
#endif
#include "mc/world/actor/ActorComponentDescription.h"
#if !defined(LL_PLAT_A)
#include "mc/world/actor/Description.h"
#endif

// auto generated forward declare list
// clang-format off
struct DeserializeDataParams;
#if defined(LL_PLAT_A)
struct NamedMolangScript;
#endif
// clang-format on

struct AnimationScriptsDescription : public ::ActorComponentDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::NamedMolangScript> mAnimateScript;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void deserializeData(::DeserializeDataParams nonConstDeserializeDataParams) /*override*/;

    virtual char const* getJsonName() const /*override*/;

    virtual ~AnimationScriptsDescription() /*override*/ = default;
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
    MCNAPI void $deserializeData(::DeserializeDataParams nonConstDeserializeDataParams);

    MCNAPI char const* $getJsonName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
