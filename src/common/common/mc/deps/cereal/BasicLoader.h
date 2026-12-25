#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/BasicContextOwner.h"
#include "mc/deps/cereal/LoaderConfig.h"
#include "mc/deps/cereal/ResultCode.h"
#include "mc/deps/cereal/schema/Schema.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { class BasicSerializerContext; }
#endif
namespace cereal { struct ReflectionCtx; }
namespace cereal { struct SchemaReader; }
namespace cereal::internal { class BasicSchema; }
// clang-format on

namespace cereal {

class BasicLoader : public ::cereal::BasicContextOwner {
public:
    // member variables
    // NOLINTBEGIN
    ::cereal::internal::Schema mSchema;
    ::cereal::LoaderConfig     mConfig;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BasicLoader();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BasicLoader(
        ::cereal::ReflectionCtx const& reflectionCtx,
        ::cereal::ResultCode           errorCodes,
        ::cereal::LoaderConfig const&  config
    );

    MCNAPI ::cereal::BasicSerializerContext& getLog();
#endif

    MCNAPI bool loadImpl(
        ::cereal::SchemaReader&                reader,
        ::entt::meta_handle                    handle,
        ::entt::meta_any const&                loadContext,
        ::cereal::internal::BasicSchema const& fallback
    );

#if defined(LL_PLAT_A)
    MCNAPI void setConfig(::cereal::LoaderConfig const& config);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BasicLoader(
        ::cereal::ReflectionCtx const& reflectionCtx,
        ::cereal::ResultCode           errorCodes,
        ::cereal::LoaderConfig const&  config
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BasicLoader();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::cereal::ReflectionCtx const& reflectionCtx,
        ::cereal::ResultCode           errorCodes,
        ::cereal::LoaderConfig const&  config
    );
#endif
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

} // namespace cereal
