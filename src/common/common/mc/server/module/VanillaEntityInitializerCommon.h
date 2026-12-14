#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/server/module/EntityHost.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
class EntityContext;
#if defined(LL_PLAT_A)
class IEntityInitializer;
#endif
// clang-format on

struct VanillaEntityInitializerCommon {
public:
    // VanillaEntityInitializerCommon inner types define
#if !defined(LL_PLAT_A)
    using InitFunction = void (*)(::std::unique_ptr<::Actor>, ::EntityContext&, ::EntityContext const&);
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::IEntityInitializer> createFromFunction(
        ::gsl::not_null<void (*)(::std::unique_ptr<::Actor>, ::EntityContext&, ::EntityContext const&)> initializer
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void initActorComponents(
        ::EntityHost               host,
        ::std::unique_ptr<::Actor> actor,
        ::EntityContext&           entity,
        ::EntityContext const&
    );

    MCNAPI static void initLevelEntityDependentComponents(::EntityContext& entity, ::EntityContext const& level);
#endif
    // NOLINTEND
};
