#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/ResultCode.h"
#include "mc/deps/cereal/SerializerContext.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct LoaderConfig; }
#if !defined(LL_PLAT_A)
namespace cereal { struct SaverConfig; }
#endif
namespace cereal { struct SchemaReader; }
#if !defined(LL_PLAT_A)
namespace cereal { struct SchemaWriter; }
#endif
namespace cereal::internal { class BasicSchema; }
// clang-format on

namespace cereal::internal {

struct Schema {
public:
    // member variables
    // NOLINTBEGIN
    ::cereal::SerializerContext            mContext;
    ::cereal::internal::BasicSchema const* mSchema;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool load(
        ::cereal::SchemaReader&       reader,
        ::entt::meta_handle           data,
        ::entt::meta_any const&       loadContext,
        ::cereal::LoaderConfig const& config
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void loadImpl(
        ::cereal::SchemaReader&       reader,
        ::entt::meta_any              instance,
        ::entt::meta_any const&       udata,
        ::cereal::LoaderConfig const& config
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool save(::cereal::SchemaWriter& writer, ::entt::meta_handle data, ::cereal::SaverConfig const& config);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~Schema();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit Schema(::cereal::ResultCode);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Schema();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace cereal::internal
