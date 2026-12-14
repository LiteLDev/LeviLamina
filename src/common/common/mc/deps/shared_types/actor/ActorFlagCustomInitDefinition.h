#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_120 { struct FireImmuneDefinition; }
namespace SharedTypes::v1_21_120 { struct IsSaddledDefinition; }
namespace SharedTypes::v1_21_120 { struct IsStackableDefinition; }
namespace SharedTypes::v1_21_120 { struct RotationAxisAlignedDefinition; }
namespace SharedTypes::v1_26_40 { struct CannotBeAttackedDefinition; }
namespace SharedTypes::v1_26_40 { struct FloatsInLiquidDefinition; }
namespace SharedTypes::v1_26_40 { struct WantsJockeyDefinition; }
// clang-format on

namespace SharedTypes {

template <typename T0>
struct ActorFlagCustomInitDefinition {};

template <>
struct ActorFlagCustomInitDefinition<::SharedTypes::v1_21_120::FireImmuneDefinition> {
public:
    // ActorFlagCustomInitDefinition<SharedTypes::v1_21_120::FireImmuneDefinition> inner types define
#if !defined(LL_PLAT_A)
    using CerealHierarchyEqualityOperator = void;
#endif
};

template <>
struct ActorFlagCustomInitDefinition<::SharedTypes::v1_21_120::IsSaddledDefinition> {
public:
    // ActorFlagCustomInitDefinition<SharedTypes::v1_21_120::IsSaddledDefinition> inner types define
#if !defined(LL_PLAT_A)
    using CerealHierarchyEqualityOperator = void;
#endif
};

template <>
struct ActorFlagCustomInitDefinition<::SharedTypes::v1_21_120::IsStackableDefinition> {
public:
    // ActorFlagCustomInitDefinition<SharedTypes::v1_21_120::IsStackableDefinition> inner types define
#if !defined(LL_PLAT_A)
    using CerealHierarchyEqualityOperator = void;
#endif
};

template <>
struct ActorFlagCustomInitDefinition<::SharedTypes::v1_21_120::RotationAxisAlignedDefinition> {
public:
    // ActorFlagCustomInitDefinition<SharedTypes::v1_21_120::RotationAxisAlignedDefinition> inner types define
#if !defined(LL_PLAT_A)
    using CerealHierarchyEqualityOperator = void;
#endif
};

template <>
struct ActorFlagCustomInitDefinition<::SharedTypes::v1_26_40::CannotBeAttackedDefinition> {
public:
    // ActorFlagCustomInitDefinition<SharedTypes::v1_26_40::CannotBeAttackedDefinition> inner types define
#if !defined(LL_PLAT_A)
    using CerealHierarchyEqualityOperator = void;
#endif
};

template <>
struct ActorFlagCustomInitDefinition<::SharedTypes::v1_26_40::FloatsInLiquidDefinition> {
public:
    // ActorFlagCustomInitDefinition<SharedTypes::v1_26_40::FloatsInLiquidDefinition> inner types define
#if !defined(LL_PLAT_A)
    using CerealHierarchyEqualityOperator = void;
#endif
};

template <>
struct ActorFlagCustomInitDefinition<::SharedTypes::v1_26_40::WantsJockeyDefinition> {
public:
    // ActorFlagCustomInitDefinition<SharedTypes::v1_26_40::WantsJockeyDefinition> inner types define
#if !defined(LL_PLAT_A)
    using CerealHierarchyEqualityOperator = void;
#endif
};

} // namespace SharedTypes
