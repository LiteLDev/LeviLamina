#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_0/actor/brain/ResultSensorEntryDefinition.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_50::Brain::MemorySensors {

struct FindRamChargePositionSensorEntryDefinition
: public ::SharedTypes::v1_26_0::Brain::ResultSensorEntryDefinition<
      ::SharedTypes::v1_26_50::Brain::MemorySensors::FindRamChargePositionSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mTargetEntityMemory;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mChargePositionMemory;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mTargetPositionMemory;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mRamPositionMemory;
    int                                            mMinRamDistance;
    int                                            mMaxRamDistance;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FindRamChargePositionSensorEntryDefinition(
        ::SharedTypes::v1_26_50::Brain::MemorySensors::FindRamChargePositionSensorEntryDefinition const&
    );

    MCNAPI ~FindRamChargePositionSensorEntryDefinition();

#if defined(LL_PLAT_A)
    MCNAPI bool
    operator==(::SharedTypes::v1_26_50::Brain::MemorySensors::FindRamChargePositionSensorEntryDefinition const&) const;

    MCNAPI FindRamChargePositionSensorEntryDefinition(
        ::SharedTypes::v1_26_50::Brain::MemorySensors::FindRamChargePositionSensorEntryDefinition&&
    );

    MCNAPI ::SharedTypes::v1_26_50::Brain::MemorySensors::FindRamChargePositionSensorEntryDefinition&
    operator=(::SharedTypes::v1_26_50::Brain::MemorySensors::FindRamChargePositionSensorEntryDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FindRamChargePositionSensorEntryDefinition& operator=(FindRamChargePositionSensorEntryDefinition const&);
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
    MCNAPI static ::std::string_view const& TYPE_NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::SharedTypes::v1_26_50::Brain::MemorySensors::FindRamChargePositionSensorEntryDefinition const&);

#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::SharedTypes::v1_26_50::Brain::MemorySensors::FindRamChargePositionSensorEntryDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50::Brain::MemorySensors
