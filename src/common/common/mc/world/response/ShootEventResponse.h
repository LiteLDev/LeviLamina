#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/deps/shared_types/legacy/FilterSubject.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/response/EventResponseBase.h"
#endif
#include "mc/util/Factory.h"
#include "mc/util/molang/ExpressionNode.h"
#if !defined(LL_PLAT_A)
#include "mc/util/molang/IComplexExpression.h"
#endif
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/response/EventResponse.h"

// auto generated forward declare list
// clang-format off
class RenderParams;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct EventResponseCollection;
// clang-format on

class ShootEventResponse : public ::EventResponse {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionIdentifier          mProjectile;
    ::SharedTypes::Legacy::FilterSubject mTarget;
    ::ExpressionNode                     mLaunchPower;
    ::ExpressionNode                     mAngleOffset;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string const& getName() const /*override*/;

    virtual void executeAction(::RenderParams& params) const /*override*/;

    virtual void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::EventResponseCollection>>& root,
        ::Factory<::EventResponse> const&                                                                       factory
    ) const /*override*/;

    virtual ~ShootEventResponse() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& NameID();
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
    MCNAPI ::std::string const& $getName() const;

    MCNAPI void $executeAction(::RenderParams& params) const;

    MCNAPI void $buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::EventResponseCollection>>& root,
        ::Factory<::EventResponse> const&                                                                       factory
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
