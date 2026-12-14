#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/Constraint.h"

// auto generated forward declare list
// clang-format off
class JsonConstraint;
class MinEngineVersionConstraint;
class MolangVariableMapConstraint;
class NpcDialogueActionJsonConstraint;
class PackIdVersionStringConstraint;
class VolumeTriggerConstraint;
namespace BlockGeometrySerializer { class Constraint; }
namespace CerealJson { class DepthLimitedJsonStringConstraint; }
namespace CerealJson { class DepthLimitedStringConstraint; }
namespace ItemStackRequestCereal { struct ItemStackRequestIdConstraint; }
namespace ItemStackRequestCereal { struct RecipeNetIdConstraint; }
namespace PlayerAuthInputPacketInternalUtils { struct PlayerBlockActionDataConstraint; }
namespace SharedTypes { class DynamicValueComplexityConstraint; }
namespace SharedTypes { class EventIdentifierConstraint; }
namespace SharedTypes { class EventIdentifierReferenceConstraint; }
namespace SharedTypes { class HashedStringConstraint; }
namespace SharedTypes { class NamespaceConstraint; }
namespace SharedTypes { class SemVersionConstraint; }
namespace SharedTypes { class UUIDConstraint; }
namespace SharedTypes { class Vec2TotalConstraint; }
namespace SharedTypes { class VectorComparativeConstraint; }
namespace SharedTypes::Legacy::BlockDescriptorSerializer { class BlockDescriptorProxyConstraint; }
namespace SharedTypes::Util { class WaterAppearanceEmptyConstraint; }
namespace SharedTypes::v1_21_100 { class RotationCustomConstraint; }
namespace SharedTypes::v1_21_80 { class BiomeReplacementConstraint; }
namespace SharedTypes::v1_26_0 { class BiomeReplacementConstraint; }
namespace SharedTypes::v1_26_20::BlockDefinition { class BlockArchetypeMaxComponentConstraint; }
namespace SharedTypes::v1_26_20::BlockDefinition { class CrossComponentsConstraint; }
namespace SharedTypes::v1_26_20::BlockDefinition { class MultipleBoundingBoxConstraint; }
namespace SharedTypes::v1_26_20::BlockDefinition { class NoCollisionSnowLogConstraint; }
namespace SharedTypes::v1_26_20::BlockDefinition { class NoContainerIfCraftingTableConstraint; }
namespace SharedTypes::v1_26_20::BlockDefinition { class NoRandomOffsetIfUnitBlockConstraint; }
namespace SharedTypes::v1_26_20::BlockDefinition { class NoRedstoneConsumerIfProducerConstraint; }
namespace SharedTypes::v1_26_20::BlockDefinition { class PlacementDirectionConstraint; }
namespace SharedTypes::v1_26_20::BlockDefinition { class RandomOffsetInBoundConstraint; }
namespace SharedTypes::v1_26_20::BlockDefinition { class SingleBoundingBoxConstraint; }
namespace SharedTypes::v1_26_20::Brain::MemorySensors { class SensorResponseConstraint; }
namespace SharedTypes::v1_26_60::BlockDefinition { class CrossComponentsConstraint; }
namespace SharedTypes::v1_26_60::BlockDefinition { class MultipleBoundingBoxConstraint; }
namespace SharedTypes::v1_26_60::BlockDefinition { class NoCollisionSnowLogConstraint; }
namespace SharedTypes::v1_26_60::BlockDefinition { class NoContainerIfCraftingTableConstraint; }
namespace SharedTypes::v1_26_60::BlockDefinition { class NoRandomOffsetIfUnitBlockConstraint; }
namespace SharedTypes::v1_26_60::BlockDefinition { class NoRedstoneConsumerIfProducerConstraint; }
namespace SharedTypes::v1_26_60::BlockDefinition { class RandomOffsetInBoundConstraint; }
namespace cereal { class AllOfConstraint; }
namespace cereal { class AssociativeContainerConstraint; }
namespace cereal { class ComponentStorageConstraint; }
namespace cereal { class EnumConstraint; }
namespace cereal { class ObjectConstraint; }
namespace cereal { class OpaqueConstraint; }
namespace cereal { class SequenceContainerConstraint; }
namespace cereal { class SerializerContext; }
namespace cereal { class StringConstraint; }
namespace cereal { class VariantConstraint; }
// clang-format on

namespace cereal {

template <typename T0>
class ConstraintHandle {};

template <>
class ConstraintHandle<::BlockGeometrySerializer::Constraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::CerealJson::DepthLimitedJsonStringConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::CerealJson::DepthLimitedStringConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::JsonConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::MinEngineVersionConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::MolangVariableMapConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::NpcDialogueActionJsonConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::PackIdVersionStringConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::DynamicValueComplexityConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::EventIdentifierConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::EventIdentifierReferenceConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::HashedStringConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::Legacy::BlockDescriptorSerializer::BlockDescriptorProxyConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::NamespaceConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::SemVersionConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::UUIDConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::Util::WaterAppearanceEmptyConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::Vec2TotalConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::VectorComparativeConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_21_100::RotationCustomConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_21_80::BiomeReplacementConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_0::BiomeReplacementConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_20::BlockDefinition::BlockArchetypeMaxComponentConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_20::BlockDefinition::CrossComponentsConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_20::BlockDefinition::MultipleBoundingBoxConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_20::BlockDefinition::NoCollisionSnowLogConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_20::BlockDefinition::NoContainerIfCraftingTableConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_20::BlockDefinition::NoRandomOffsetIfUnitBlockConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_20::BlockDefinition::NoRedstoneConsumerIfProducerConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_20::BlockDefinition::PlacementDirectionConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_20::BlockDefinition::RandomOffsetInBoundConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_20::BlockDefinition::SingleBoundingBoxConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_20::Brain::MemorySensors::SensorResponseConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_60::BlockDefinition::CrossComponentsConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_60::BlockDefinition::MultipleBoundingBoxConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_60::BlockDefinition::NoCollisionSnowLogConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_60::BlockDefinition::NoContainerIfCraftingTableConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_60::BlockDefinition::NoRandomOffsetIfUnitBlockConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_60::BlockDefinition::NoRedstoneConsumerIfProducerConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::SharedTypes::v1_26_60::BlockDefinition::RandomOffsetInBoundConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::VolumeTriggerConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const&, ::cereal::SerializerContext&) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND
};

template <>
class ConstraintHandle<::cereal::AllOfConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::cereal::AssociativeContainerConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::cereal::ComponentStorageConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::cereal::EnumConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::cereal::ObjectConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const&, ::cereal::SerializerContext&) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND
};

template <>
class ConstraintHandle<::cereal::OpaqueConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const&, ::cereal::SerializerContext&) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND
};

template <>
class ConstraintHandle<::cereal::SequenceContainerConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::cereal::StringConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::cereal::VariantConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::ItemStackRequestCereal::ItemStackRequestIdConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::ItemStackRequestCereal::RecipeNetIdConstraint> : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

template <>
class ConstraintHandle<::PlayerAuthInputPacketInternalUtils::PlayerBlockActionDataConstraint>
: public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

} // namespace cereal
