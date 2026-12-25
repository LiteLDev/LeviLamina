#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/deps/shared_types/v1_21_130/actor/brain/MemoryIdentifierDefinition.h"
#include "mc/deps/shared_types/v1_26_0/actor/brain/BaseSensorEntryDefinition.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Brain { struct BlockRef; }
namespace SharedTypes::Brain { struct EntityRef; }
namespace cereal { struct ReflectionCtx; }
struct WorldBlockPosition;
// clang-format on

namespace SharedTypes::v1_26_30::Brain::MemorySensors {

struct HurtBySensorEntryDefinition : public ::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
                                         ::SharedTypes::v1_26_30::Brain::MemorySensors::HurtBySensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::Legacy::ActorDamageCause> mDamageCauses;
    ::std::optional<::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::SharedTypes::Brain::EntityRef>>
        mDamagingEntityMemory;
    ::std::optional<::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::SharedTypes::Brain::BlockRef>>
        mDamagingBlockMemory;
    ::std::optional<::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::WorldBlockPosition>>
        mDamageSourcePosMemory;
    ::std::optional<
        ::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::SharedTypes::Legacy::ActorDamageCause>>
        mDamageCauseMemory;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    HurtBySensorEntryDefinition(::SharedTypes::v1_26_30::Brain::MemorySensors::HurtBySensorEntryDefinition const&);

    MCNAPI HurtBySensorEntryDefinition(::SharedTypes::v1_26_30::Brain::MemorySensors::HurtBySensorEntryDefinition&&);

    MCNAPI ~HurtBySensorEntryDefinition();

    MCNAPI ::SharedTypes::v1_26_30::Brain::MemorySensors::HurtBySensorEntryDefinition&
    operator=(::SharedTypes::v1_26_30::Brain::MemorySensors::HurtBySensorEntryDefinition const&);

    MCNAPI ::SharedTypes::v1_26_30::Brain::MemorySensors::HurtBySensorEntryDefinition&
    operator=(::SharedTypes::v1_26_30::Brain::MemorySensors::HurtBySensorEntryDefinition&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_30::Brain::MemorySensors::HurtBySensorEntryDefinition const&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& DAMAGE_CAUSES_NAME();

    MCNAPI static ::std::string_view const& DAMAGE_CAUSE_MEMORY_NAME();

    MCNAPI static ::std::string_view const& DAMAGE_SOURCE_POS_MEMORY_NAME();

    MCNAPI static ::std::string_view const& DAMAGING_BLOCK_MEMORY_NAME();

    MCNAPI static ::std::string_view const& DAMAGING_ENTITY_MEMORY_NAME();

    MCNAPI static ::std::string_view const& TYPE_NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::Brain::MemorySensors::HurtBySensorEntryDefinition const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_30::Brain::MemorySensors::HurtBySensorEntryDefinition&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30::Brain::MemorySensors
