#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
class LinkedAssetValidator;
class ResourcePackStack;
namespace CraftingItemCatalogPackStackLoadUtils { struct LoadResult; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace CraftingItemCatalogPackStackLoadUtils {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::vector<::CraftingItemCatalogPackStackLoadUtils::LoadResult> load(
    ::ResourcePackStack const&                         packStack,
    ::cereal::ReflectionCtx const&                     ctx,
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator,
    ::IMinecraftEventing&                              eventing
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::vector<::CraftingItemCatalogPackStackLoadUtils::LoadResult> load(
    ::ResourcePackStack const&                               packStack,
    ::cereal::ReflectionCtx const&                           ctx,
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> const validator,
    ::IMinecraftEventing&                                    eventing
);
#endif
// NOLINTEND

} // namespace CraftingItemCatalogPackStackLoadUtils
