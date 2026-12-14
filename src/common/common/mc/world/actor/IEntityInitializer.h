#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class EntityContext;
// clang-format on

class IEntityInitializer {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IEntityInitializer() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IEntityInitializer();
#endif

    virtual void
    entityInitializer(::std::unique_ptr<::Actor> actor, ::EntityContext& entity, ::EntityContext const& level) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
