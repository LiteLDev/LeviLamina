#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/IPackLoadScoped.h"

// auto generated forward declare list
// clang-format off
class PackLoadContext;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct ActorEventResponseCollection;
// clang-format on

class ActorEventResponseFactory : public ::IPackLoadScoped, public ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>> mSchema;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActorEventResponseFactory() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ActorEventResponseFactory(::PackLoadContext const& packLoadContext);
#endif

    MCNAPI void initSchema();

    MCNAPI void initializeFactory(::PackLoadContext const& packLoadContext);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ActorEventResponseFactory(::PackLoadContext const& packLoadContext);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorEventResponseFactory();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PackLoadContext const& packLoadContext);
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
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
