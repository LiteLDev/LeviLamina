#pragma once

#include <string>
#include <string_view>
#include <vector>

#include "ll/content/Identifier.h"
#include "ll/content/MenuCategory.h"
#include "ll/content/block/BlockComponents.h"
#include "ll/content/registry/RegistryTraits.h"

#include "mc/deps/shared_types/v1_26_20/block/Connection.h"
#include "mc/deps/shared_types/v1_26_20/block/MultiBlock.h"
#include "mc/deps/shared_types/v1_26_20/block/PlacementDirection.h"
#include "mc/deps/shared_types/v1_26_20/block/PlacementPosition.h"
#include "mc/deps/shared_types/v1_26_20/block/States.h"
#include "mc/deps/shared_types/v1_26_20/block/Traits.h"
#include "mc/world/level/block/BlockType.h"

class BlockTypeRegistry;

namespace ll::content {

namespace detail {
LLNDAPI ::BlockType const* findBlockType(Identifier const& id);
} // namespace detail

using BlockIntegerRange = ::SharedTypes::v1_26_20::BlockDefinition::States::IntegerRange;
using BlockStateValues  = ::SharedTypes::v1_26_20::BlockDefinition::States::ValuesVariant;
using BlockTraits       = ::SharedTypes::v1_26_20::BlockDefinition::Traits;

namespace block_traits {

using Connection         = ::SharedTypes::v1_26_20::BlockDefinition::Connection;
using MultiBlock         = ::SharedTypes::v1_26_20::BlockDefinition::MultiBlock;
using PlacementDirection = ::SharedTypes::v1_26_20::BlockDefinition::PlacementDirection;
using PlacementPosition  = ::SharedTypes::v1_26_20::BlockDefinition::PlacementPosition;

} // namespace block_traits

struct BlockStateDeclaration {
    std::string      name;
    BlockStateValues values;
};

struct BlockPermutation {
    std::string                       condition;
    std::vector<BlockEngineComponent> components;
};

struct BlockProperties {
    MenuCategory                       menuCategory;
    std::vector<BlockEngineComponent>  components;
    std::vector<BlockStateDeclaration> states;
    BlockTraits                        traits;
    std::vector<BlockPermutation>      permutations;
};

template <>
struct RegistryTraits<::BlockType> {
    static constexpr std::string_view Name  = "minecraft:block";
    static constexpr RegistrySide     Side  = RegistrySide::Both;
    static constexpr BindingScope     Scope = BindingScope::Shared;
    using Definition                        = BlockProperties;
    using GameRegistry                      = ::BlockTypeRegistry;

    [[nodiscard]] static ::BlockType const* find(Identifier const& id) { return detail::findBlockType(id); }
};

} // namespace ll::content
