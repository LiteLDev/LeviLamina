#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class BlockDefinitionGroup;
class CreativeItemRegistry;
class Experiments;
class IEducationOptions;
class IMinecraftEventing;
class ItemRegistryRef;
class LinkedAssetValidator;
class ResourcePackManager;
namespace cereal { struct ReflectionCtx; }
// clang-format on

class VanillaItems {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void applyHardcodedLegacyIconsClient(
        ::ItemRegistryRef          itemRegistry,
        ::BaseGameVersion const&   baseGameVersion,
        ::Experiments const&       experiments,
        ::IEducationOptions const& educationOptions
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void applyHardcodedLegacyIconsClient(
        ::ItemRegistryRef const    itemRegistry,
        ::BaseGameVersion const&   baseGameVersion,
        ::Experiments const&       experiments,
        ::IEducationOptions const& educationOptions
    );
#endif

#if !defined(LL_PLAT_A)
    MCAPI static void registerHardCodedItemTags(::ItemRegistryRef itemRegistry);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void registerHardCodedItemTags(::ItemRegistryRef const itemRegistry);
#endif

#if !defined(LL_PLAT_A)
    MCAPI static void registerItems(
        ::cereal::ReflectionCtx&   ctx,
        ::ItemRegistryRef          itemRegistry,
        ::BaseGameVersion const&   baseGameVersion,
        ::Experiments const&       experiments,
        ::IEducationOptions const& educationOptions
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void registerItems(
        ::cereal::ReflectionCtx&   ctx,
        ::ItemRegistryRef const    itemRegistry,
        ::BaseGameVersion const&   baseGameVersion,
        ::Experiments const&       experiments,
        ::IEducationOptions const& educationOptions
    );
#endif

#if !defined(LL_PLAT_A)
    MCAPI static void serverInitCreativeItemsCallback(
        ::ItemRegistryRef                                  itemRegistry,
        ::BlockDefinitionGroup const&                      blockDefinitionGroup,
        ::CreativeItemRegistry*                            creativeItemRegistry,
        ::BaseGameVersion const&                           worldVersion,
        ::Experiments const&                               experiments,
        ::ResourcePackManager const&                       resourcePackManager,
        ::cereal::ReflectionCtx const&                     ctx,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator,
        ::IMinecraftEventing&                              eventing,
        ::IEducationOptions const&                         educationOptions
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void serverInitCreativeItemsCallback(
        ::ItemRegistryRef                                        itemRegistry,
        ::BlockDefinitionGroup const&                            blockDefinitionGroup,
        ::CreativeItemRegistry*                                  creativeItemRegistry,
        ::BaseGameVersion const&                                 worldVersion,
        ::Experiments const&                                     experiments,
        ::ResourcePackManager const&                             resourcePackManager,
        ::cereal::ReflectionCtx const&                           ctx,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> const validator,
        ::IMinecraftEventing&                                    eventing,
        ::IEducationOptions const&                               educationOptions
    );
#endif
    // NOLINTEND
};
