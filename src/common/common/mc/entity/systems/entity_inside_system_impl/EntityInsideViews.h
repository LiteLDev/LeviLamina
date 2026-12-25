#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/ViewT.h"
#include "mc/deps/ecs/strict/EntityModifier.h"
#include "mc/deps/ecs/strict/OptionalGlobal.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorGameTypeComponent;
struct ActorMovementTickNeededComponent;
struct BlockMovementSlowdownAppliedComponent;
struct BlockMovementSlowdownImmunityComponent;
struct BlockMovementSlowdownMultiplierComponent;
struct BoatFlagComponent;
struct CactusBlockFlag;
struct DepenetrationComponent;
struct DimensionTypeComponent;
struct EndPortalBlockFlag;
struct ExternalDataComponent;
struct FallDistanceComponent;
struct FreezingComponent;
struct FreezingImmuneComponent;
struct FreezingImmuneFromEquipmentComponent;
struct HoneyBlockFlag;
struct IgnoresEntityInsideFlagComponent;
struct InsideBlockComponent;
struct InsideBubbleColumnBlockComponent;
struct InsideGenericBlockComponent;
struct InsideOnewayBlockComponent;
struct InterpolateMovementNeededComponent;
struct IsDeadFlagComponent;
struct LocalConstBlockSourceFactoryComponent;
struct MobFlagComponent;
struct MovementAbilitiesComponent;
struct PlayerComponent;
struct PowderSnowBlockFlag;
struct StateVectorComponent;
struct SweetBerryBushBlockFlag;
struct WasInWaterFlagComponent;
struct WaterlilyBlockFlag;
struct WebBlockFlag;
template <typename T0, typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class StrictExecutionContext;
template <typename T0> class Optional;
template <typename T0> struct InsideBlockWithPosAndBlockComponent;
template <typename T0> struct InsideBlockWithPosComponent;
template <typename... T0> struct AddRemove;
template <typename... T0> struct EntityFactoryT;
template <typename... T0> struct Exclude;
template <typename... T0> struct Filter;
template <typename... T0> struct GlobalRead;
template <typename... T0> struct GlobalWrite;
template <typename... T0> struct Include;
template <typename... T0> struct Read;
template <typename... T0> struct Write;
// clang-format on

namespace EntityInsideSystemImpl {

struct EntityInsideViews {
public:
    // member variables
    // NOLINTBEGIN
    ::OptionalGlobal<::LocalConstBlockSourceFactoryComponent const> mBlockSourceFactory;
    ::OptionalGlobal<::ExternalDataComponent const>                 mExternalData;
    ::EntityModifier<
        ::BlockMovementSlowdownAppliedComponent,
        ::FreezingComponent,
        ::IgnoresEntityInsideFlagComponent,
        ::InsideBubbleColumnBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::CactusBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::EndPortalBlockFlag>,
        ::InsideGenericBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag>,
        ::InsideOnewayBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::SweetBerryBushBlockFlag>,
        ::InsideBlockWithPosComponent<::WaterlilyBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::WebBlockFlag>>
        mModifiers;
    ::ViewT<::StrictEntityContext, ::Include<::InterpolateMovementNeededComponent>, ::ActorGameTypeComponent const>
        mSpectatorView;
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::InterpolateMovementNeededComponent>,
        ::Exclude<::IgnoresEntityInsideFlagComponent>,
        ::AABBShapeComponent const,
        ::DimensionTypeComponent const,
        ::InsideBlockComponent,
        ::Optional<::ActorMovementTickNeededComponent const>>
        mSetInsideView;
    ::ViewT<
        ::StrictEntityContext,
        ::Exclude<::BoatFlagComponent>,
        ::InsideBubbleColumnBlockComponent const,
        ::FallDistanceComponent,
        ::StateVectorComponent,
        ::Optional<::MovementAbilitiesComponent const>>
        mBubbleColumnView;
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::BoatFlagComponent>,
        ::InsideBubbleColumnBlockComponent const,
        ::FallDistanceComponent,
        ::StateVectorComponent,
        ::ActorOwnerComponent>
        mBoatBubbleColumnView;
    ::ViewT<
        ::StrictEntityContext,
        ::Exclude<::WasInWaterFlagComponent>,
        ::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag> const,
        ::AABBShapeComponent const,
        ::StateVectorComponent,
        ::FallDistanceComponent>
        mHoneyView;
    ::ViewT<
        ::StrictEntityContext,
        ::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag> const,
        ::BlockMovementSlowdownMultiplierComponent,
        ::Optional<::BlockMovementSlowdownImmunityComponent const>>
        mSnowSlowdownView;
    ::ViewT<
        ::StrictEntityContext,
        ::InsideBlockWithPosAndBlockComponent<::WebBlockFlag> const,
        ::BlockMovementSlowdownMultiplierComponent,
        ::Optional<::BlockMovementSlowdownImmunityComponent const>>
        mWebSlowdownView;
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::BoatFlagComponent>,
        ::InsideBlockWithPosComponent<::WaterlilyBlockFlag> const,
        ::StateVectorComponent>
        mWaterLilyView;
    ::ViewT<
        ::StrictEntityContext,
        ::InsideBlockWithPosAndBlockComponent<::CactusBlockFlag> const,
        ::InsideBlockComponent>
                                                                                                 mCactusView;
    ::ViewT<::StrictEntityContext, ::InsideOnewayBlockComponent const, ::DepenetrationComponent> mOnewayView;
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag>, ::MobFlagComponent>,
        ::Exclude<
            ::FreezingComponent,
            ::FreezingImmuneFromEquipmentComponent,
            ::FreezingImmuneComponent,
            ::IsDeadFlagComponent>>
        mPowderSnowView;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EntityInsideViews(
        ::StrictExecutionContext<
            ::Filter<
                ::InterpolateMovementNeededComponent,
                ::BoatFlagComponent,
                ::FreezingImmuneFromEquipmentComponent,
                ::IsDeadFlagComponent,
                ::PlayerComponent,
                ::WasInWaterFlagComponent>,
            ::Read<
                ::AABBShapeComponent,
                ::ActorMovementTickNeededComponent,
                ::ActorGameTypeComponent,
                ::BlockMovementSlowdownImmunityComponent,
                ::DimensionTypeComponent,
                ::MovementAbilitiesComponent>,
            ::Write<
                ::BlockMovementSlowdownMultiplierComponent,
                ::FallDistanceComponent,
                ::InsideBlockComponent,
                ::StateVectorComponent>,
            ::AddRemove<
                ::BlockMovementSlowdownAppliedComponent,
                ::FreezingComponent,
                ::IgnoresEntityInsideFlagComponent,
                ::InsideBubbleColumnBlockComponent,
                ::InsideBlockWithPosAndBlockComponent<::CactusBlockFlag>,
                ::InsideBlockWithPosAndBlockComponent<::EndPortalBlockFlag>,
                ::InsideGenericBlockComponent,
                ::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag>,
                ::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag>,
                ::InsideBlockWithPosAndBlockComponent<::SweetBerryBushBlockFlag>,
                ::InsideBlockWithPosComponent<::WaterlilyBlockFlag>,
                ::InsideBlockWithPosAndBlockComponent<::WebBlockFlag>>,
            ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityInsideViews();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::StrictExecutionContext<
            ::Filter<
                ::InterpolateMovementNeededComponent,
                ::BoatFlagComponent,
                ::FreezingImmuneFromEquipmentComponent,
                ::IsDeadFlagComponent,
                ::PlayerComponent,
                ::WasInWaterFlagComponent>,
            ::Read<
                ::AABBShapeComponent,
                ::ActorMovementTickNeededComponent,
                ::ActorGameTypeComponent,
                ::BlockMovementSlowdownImmunityComponent,
                ::DimensionTypeComponent,
                ::MovementAbilitiesComponent>,
            ::Write<
                ::BlockMovementSlowdownMultiplierComponent,
                ::FallDistanceComponent,
                ::InsideBlockComponent,
                ::StateVectorComponent>,
            ::AddRemove<
                ::BlockMovementSlowdownAppliedComponent,
                ::FreezingComponent,
                ::IgnoresEntityInsideFlagComponent,
                ::InsideBubbleColumnBlockComponent,
                ::InsideBlockWithPosAndBlockComponent<::CactusBlockFlag>,
                ::InsideBlockWithPosAndBlockComponent<::EndPortalBlockFlag>,
                ::InsideGenericBlockComponent,
                ::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag>,
                ::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag>,
                ::InsideBlockWithPosAndBlockComponent<::SweetBerryBushBlockFlag>,
                ::InsideBlockWithPosComponent<::WaterlilyBlockFlag>,
                ::InsideBlockWithPosAndBlockComponent<::WebBlockFlag>>,
            ::GlobalRead<::ExternalDataComponent, ::LocalConstBlockSourceFactoryComponent>,
            ::GlobalWrite<>,
            ::EntityFactoryT<>>& context
    );
    // NOLINTEND
};

} // namespace EntityInsideSystemImpl
