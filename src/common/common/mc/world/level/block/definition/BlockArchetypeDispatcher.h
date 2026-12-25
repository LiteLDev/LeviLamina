#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/world/level/block/BlockShape.h"
#endif

// auto generated forward declare list
// clang-format off
class BlockType;
class BlockTypeRegistry;
class CompoundTag;
class Material;
namespace SharedTypes::v1_26_20::BlockDefinition { struct BlockArchetype; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

struct BlockArchetypeDispatcher {
public:
public:
    /// @return The newly registered block, or nullptr when no factory claims the archetype.
    [[nodiscard]] LLNDAPI static ::BlockType* tryRegisterBlock(
        ::SharedTypes::v1_26_20::BlockDefinition::BlockArchetype const& archetypeData,
        ::std::string const&                                            blockName,
        int                                                             blockID,
        ::Material const&                                               material
    );

    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static void buildNetworkTag(
        ::SharedTypes::v1_26_20::BlockDefinition::BlockArchetype const& archetypeData,
        ::CompoundTag&                                                  tag,
        ::cereal::ReflectionCtx const&                                  ctx
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::BlockShape getBlockShape(::std::string const& blockName);
#endif

#if defined(LL_PLAT_S)
    MCNAPI static void initializeFromNetwork(
        ::CompoundTag const&                                      tag,
        ::SharedTypes::v1_26_20::BlockDefinition::BlockArchetype& archetypeData,
        ::cereal::ReflectionCtx const&                            ctx
    );

    MCNAPI static ::BlockType* tryRegisterBlock(
        ::BlockTypeRegistry&                                            registry,
        ::SharedTypes::v1_26_20::BlockDefinition::BlockArchetype const& archetypeData,
        ::std::string const&                                            blockName,
        int                                                             blockID,
        ::Material const&                                               material
    );
#endif
    // NOLINTEND
};
