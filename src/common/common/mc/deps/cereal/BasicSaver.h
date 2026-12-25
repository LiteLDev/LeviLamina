#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/BasicContextOwner.h"
#include "mc/deps/cereal/SaverConfig.h"
#include "mc/deps/cereal/schema/Schema.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { class BasicSerializerContext; }
#endif
namespace cereal { struct ReflectionCtx; }
namespace cereal { struct SchemaWriter; }
namespace cereal::internal { class BasicSchema; }
// clang-format on

namespace cereal {

class BasicSaver : public ::cereal::BasicContextOwner {
public:
    // member variables
    // NOLINTBEGIN
    ::cereal::internal::Schema mSchema;
    ::cereal::SaverConfig      mConfig;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BasicSaver();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BasicSaver(::cereal::ReflectionCtx const& reflectionCtx, ::cereal::SaverConfig const& config);

    MCNAPI ::cereal::BasicSerializerContext& getLog();
#endif

    MCNAPI bool saveImpl(
        ::cereal::SchemaWriter&                writer,
        ::entt::meta_handle                    handle,
        ::cereal::internal::BasicSchema const& fallback
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BasicSaver(::cereal::ReflectionCtx const& reflectionCtx, ::cereal::SaverConfig const& config);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BasicSaver();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::cereal::ReflectionCtx const& reflectionCtx, ::cereal::SaverConfig const& config);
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
