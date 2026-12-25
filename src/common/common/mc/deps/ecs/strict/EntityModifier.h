#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/strict/EntityModifierBase.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
struct ActorChunkMoveFlagComponent;
struct ActorHeadInWaterFlagComponent;
struct ActorHeadWasInWaterFlagComponent;
struct ActorLocalPlayerEntityMovedFlagComponent;
struct ActorSetPositionRequestComponent;
struct AttributeRequestComponent;
struct BlockMovementSlowdownAppliedComponent;
struct CactusBlockFlag;
struct ControlledByLocalInstanceComponent;
struct CurrentlyStandingOnBlockComponent;
struct EndPortalBlockFlag;
struct FreezingComponent;
struct HoneyBlockFlag;
struct IgnoresEntityInsideFlagComponent;
struct InsideBubbleColumnBlockComponent;
struct InsideGenericBlockComponent;
struct InsideOnewayBlockComponent;
struct IsDeadFlagComponent;
struct MobIsSuffocatingFlagComponent;
struct PowderSnowBlockFlag;
struct ShouldPlayStepSoundComponent;
struct ShouldUpdateBoundingBoxRequestComponent;
struct SweetBerryBushBlockFlag;
struct TriggerJumpRequestComponent;
struct WaterlilyBlockFlag;
struct WebBlockFlag;
template <typename T0> struct InsideBlockWithPosAndBlockComponent;
template <typename T0> struct InsideBlockWithPosComponent;
// clang-format on

template <typename... T0>
class EntityModifier {};

template <>
class EntityModifier<
    ::ActorChunkMoveFlagComponent,
    ::ActorLocalPlayerEntityMovedFlagComponent,
    ::ActorSetPositionRequestComponent> : public ::EntityModifierBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk4750ec;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EntityModifier(::gsl::not_null<::EntityRegistry*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityModifier& operator=(EntityModifier const&);
    EntityModifier();
    // NOLINTEND
};

template <>
class EntityModifier<::ActorHeadInWaterFlagComponent, ::ActorHeadWasInWaterFlagComponent>
: public ::EntityModifierBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk4750ec;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EntityModifier(::gsl::not_null<::EntityRegistry*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityModifier& operator=(EntityModifier const&);
    EntityModifier();
    // NOLINTEND
};

template <>
class EntityModifier<::ActorSetPositionRequestComponent> : public ::EntityModifierBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4750ec;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EntityModifier(::gsl::not_null<::EntityRegistry*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityModifier& operator=(EntityModifier const&);
    EntityModifier();
    // NOLINTEND
};

template <>
class EntityModifier<::AttributeRequestComponent> : public ::EntityModifierBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4750ec;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EntityModifier(::gsl::not_null<::EntityRegistry*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityModifier& operator=(EntityModifier const&);
    EntityModifier();
    // NOLINTEND
};

template <>
class EntityModifier<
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
    ::InsideBlockWithPosAndBlockComponent<::WebBlockFlag>> : public ::EntityModifierBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 104> mUnk4750ec;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EntityModifier(::gsl::not_null<::EntityRegistry*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityModifier& operator=(EntityModifier const&);
    EntityModifier();
    // NOLINTEND
};

template <>
class EntityModifier<::ControlledByLocalInstanceComponent> : public ::EntityModifierBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4750ec;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EntityModifier(::gsl::not_null<::EntityRegistry*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityModifier& operator=(EntityModifier const&);
    EntityModifier();
    // NOLINTEND
};

template <>
class EntityModifier<::CurrentlyStandingOnBlockComponent> : public ::EntityModifierBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4750ec;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EntityModifier(::gsl::not_null<::EntityRegistry*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityModifier& operator=(EntityModifier const&);
    EntityModifier();
    // NOLINTEND
};

template <>
class EntityModifier<::IsDeadFlagComponent> : public ::EntityModifierBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4750ec;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EntityModifier(::gsl::not_null<::EntityRegistry*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityModifier& operator=(EntityModifier const&);
    EntityModifier();
    // NOLINTEND
};

template <>
class EntityModifier<::MobIsSuffocatingFlagComponent> : public ::EntityModifierBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4750ec;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EntityModifier(::gsl::not_null<::EntityRegistry*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityModifier& operator=(EntityModifier const&);
    EntityModifier();
    // NOLINTEND
};

template <>
class EntityModifier<::ShouldPlayStepSoundComponent> : public ::EntityModifierBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4750ec;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EntityModifier(::gsl::not_null<::EntityRegistry*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityModifier& operator=(EntityModifier const&);
    EntityModifier();
    // NOLINTEND
};

template <>
class EntityModifier<::ShouldUpdateBoundingBoxRequestComponent> : public ::EntityModifierBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4750ec;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EntityModifier(::gsl::not_null<::EntityRegistry*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityModifier& operator=(EntityModifier const&);
    EntityModifier();
    // NOLINTEND
};

template <>
class EntityModifier<::TriggerJumpRequestComponent> : public ::EntityModifierBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4750ec;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EntityModifier(::gsl::not_null<::EntityRegistry*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityModifier& operator=(EntityModifier const&);
    EntityModifier();
    // NOLINTEND
};
