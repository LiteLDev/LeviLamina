#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Value.h"
#include "mc/world/item/components/ComponentItemDataAll_Latest.h"

// auto generated forward declare list
// clang-format off
class BedrockLoadContext;
class SemVersion;
namespace Puv { class Input; }
namespace Puv { class Logger; }
namespace SharedTypes::v1_26_30 { struct ItemDocument; }
namespace cereal { struct ReflectionCtx; }
struct PackLoadInfo;
// clang-format on

struct ItemComprehensiveLoadResult {
public:
    // member variables
    // NOLINTBEGIN
    ::Json::Value                 mItemJson;
    ::ComponentItemDataAll_Latest mPuvResult;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ItemComprehensiveLoadResult();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ItemComprehensiveLoadResult(::ItemComprehensiveLoadResult const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ItemComprehensiveLoadResult& operator=(ItemComprehensiveLoadResult const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::ItemComprehensiveLoadResult parse(
        ::Puv::Input const&            input,
        ::Puv::Logger&                 logger,
        bool                           isComponentBased,
        ::SemVersion const&            documentVersion,
        ::BedrockLoadContext const*    bedrockLoadContext,
        ::PackLoadInfo const*          packLoadInfo,
        ::cereal::ReflectionCtx const* ctx
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::ItemComprehensiveLoadResult parse(
        ::Puv::Input const&            input,
        ::Puv::Logger&                 logger,
        bool const                     isComponentBased,
        ::SemVersion const&            documentVersion,
        ::BedrockLoadContext const*    bedrockLoadContext,
        ::PackLoadInfo const*          packLoadInfo,
        ::cereal::ReflectionCtx const* ctx
    );
#endif

    MCNAPI static ::SharedTypes::v1_26_30::ItemDocument upgrade(::ItemComprehensiveLoadResult&& oldData);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ItemComprehensiveLoadResult const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
