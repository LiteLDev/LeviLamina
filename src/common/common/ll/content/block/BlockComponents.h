#pragma once

#include "ll/api/base/Meta.h"

#include "ll/content/EngineComponent.h"

#include "mc/deps/shared_types/v1_26_20/block/components/BlockSoundJsonComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/ChestObstructionComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/ConnectionRuleComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/CraftingTableComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/DestructibleByExplosionComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/DestructibleByMiningComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/DestructionParticlesComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/DisplayNameComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/EmbeddedVisualComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/FlammableComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/FlowerPottableComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/FrictionComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/GeometryComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/InstrumentComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/ItemVisualComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/LeashableComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/LightDampeningComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/LightEmissionComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/LiquidDetectionComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/LootComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/MapColorComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/MaterialInstancesComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/MovableComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/PlacementFilterComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/PrecipitationInteractionsComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/RandomOffsetComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/RedstoneConductivityComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/RedstoneConsumerComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/RedstoneProducerComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/ReplaceableComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/SelectionBoxComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/SupportComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/Tags.h"
#include "mc/deps/shared_types/v1_26_20/block/components/TransformationComponent.h"
#include "mc/deps/shared_types/v1_26_60/block/components/BlockEntityComponent.h"
#include "mc/deps/shared_types/v1_26_60/block/components/BlockVibrationPropertiesComponent.h"
#include "mc/deps/shared_types/v1_26_60/block/components/CollisionBoxComponent.h"
#include "mc/deps/shared_types/v1_26_60/block/components/EnchantmentPowerTransmitterComponent.h"

namespace ll::content {

namespace block_components {

using BlockEntity                 = ::SharedTypes::v1_26_60::BlockDefinition::BlockEntityComponent;
using ChestObstruction            = ::SharedTypes::v1_26_20::BlockDefinition::ChestObstructionComponent;
using CollisionBox                = ::SharedTypes::v1_26_60::BlockDefinition::CollisionBoxComponent;
using ConnectionRule              = ::SharedTypes::v1_26_20::BlockDefinition::ConnectionRuleComponent;
using CraftingTable               = ::SharedTypes::v1_26_20::BlockDefinition::CraftingTableComponent;
using DestructibleByExplosion     = ::SharedTypes::v1_26_20::BlockDefinition::DestructibleByExplosionComponent;
using DestructibleByMining        = ::SharedTypes::v1_26_20::BlockDefinition::DestructibleByMiningComponent;
using DestructionParticles        = ::SharedTypes::v1_26_20::BlockDefinition::DestructionParticlesComponent;
using DisplayName                 = ::SharedTypes::v1_26_20::BlockDefinition::DisplayNameComponent;
using EmbeddedVisual              = ::SharedTypes::v1_26_20::BlockDefinition::EmbeddedVisualComponent;
using EnchantmentPowerTransmitter = ::SharedTypes::v1_26_60::BlockDefinition::EnchantmentPowerTransmitterComponent;
using Flammable                   = ::SharedTypes::v1_26_20::BlockDefinition::FlammableComponent;
using FlowerPottable              = ::SharedTypes::v1_26_20::BlockDefinition::FlowerPottableComponent;
using Friction                    = ::SharedTypes::v1_26_20::BlockDefinition::FrictionComponent;
using Geometry                    = ::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent;
using InstrumentSound             = ::SharedTypes::v1_26_20::BlockDefinition::InstrumentComponent;
using ItemVisual                  = ::SharedTypes::v1_26_20::BlockDefinition::ItemVisualComponent;
using Leashable                   = ::SharedTypes::v1_26_20::BlockDefinition::LeashableComponent;
using LightDampening              = ::SharedTypes::v1_26_20::BlockDefinition::LightDampeningComponent;
using LightEmission               = ::SharedTypes::v1_26_20::BlockDefinition::LightEmissionComponent;
using LiquidDetection             = ::SharedTypes::v1_26_20::BlockDefinition::LiquidDetectionComponent;
using Loot                        = ::SharedTypes::v1_26_20::BlockDefinition::LootComponent;
using MapColor                    = ::SharedTypes::v1_26_20::BlockDefinition::MapColorComponent;
using MaterialInstances           = ::SharedTypes::v1_26_20::BlockDefinition::MaterialInstancesComponent;
using Movable                     = ::SharedTypes::v1_26_20::BlockDefinition::MovableComponent;
using PlacementFilter             = ::SharedTypes::v1_26_20::BlockDefinition::PlacementFilterComponent;
using PrecipitationInteractions   = ::SharedTypes::v1_26_20::BlockDefinition::PrecipitationInteractionsComponent;
using RandomOffset                = ::SharedTypes::v1_26_20::BlockDefinition::RandomOffsetComponent;
using RedstoneConductivity        = ::SharedTypes::v1_26_20::BlockDefinition::RedstoneConductivityComponent;
using RedstoneConsumer            = ::SharedTypes::v1_26_20::BlockDefinition::RedstoneConsumerComponent;
using RedstoneProducer            = ::SharedTypes::v1_26_20::BlockDefinition::RedstoneProducerComponent;
using Replaceable                 = ::SharedTypes::v1_26_20::BlockDefinition::ReplaceableComponent;
using SelectionBox                = ::SharedTypes::v1_26_20::BlockDefinition::SelectionBoxComponent;
using Sound                       = ::SharedTypes::v1_26_20::BlockDefinition::BlockSoundJsonComponent;
using Support                     = ::SharedTypes::v1_26_20::BlockDefinition::SupportComponent;
using Tags                        = ::SharedTypes::v1_26_20::BlockDefinition::Tags;
using Transformation              = ::SharedTypes::v1_26_20::BlockDefinition::TransformationComponent;
using VibrationProperties         = ::SharedTypes::v1_26_60::BlockDefinition::BlockVibrationPropertiesComponent;

} // namespace block_components

using BlockComponentTypes = meta::TypeList<
    block_components::BlockEntity,
    block_components::ChestObstruction,
    block_components::CollisionBox,
    block_components::ConnectionRule,
    block_components::CraftingTable,
    block_components::DestructibleByExplosion,
    block_components::DestructibleByMining,
    block_components::DestructionParticles,
    block_components::DisplayName,
    block_components::EmbeddedVisual,
    block_components::EnchantmentPowerTransmitter,
    block_components::Flammable,
    block_components::FlowerPottable,
    block_components::Friction,
    block_components::Geometry,
    block_components::InstrumentSound,
    block_components::ItemVisual,
    block_components::Leashable,
    block_components::LightDampening,
    block_components::LightEmission,
    block_components::LiquidDetection,
    block_components::Loot,
    block_components::MapColor,
    block_components::MaterialInstances,
    block_components::Movable,
    block_components::PlacementFilter,
    block_components::PrecipitationInteractions,
    block_components::RandomOffset,
    block_components::RedstoneConductivity,
    block_components::RedstoneConsumer,
    block_components::RedstoneProducer,
    block_components::Replaceable,
    block_components::SelectionBox,
    block_components::Sound,
    block_components::Support,
    block_components::Tags,
    block_components::Transformation,
    block_components::VibrationProperties>;

using BlockEngineComponent = EngineComponent<BlockComponentTypes>;

} // namespace ll::content
