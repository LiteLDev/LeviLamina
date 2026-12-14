#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/deps/shared_types/v1_26_0/actor/brain/ResultSensorEntryDefinition.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_30::Brain::MemorySensors {

struct FindNearestBlockSensorEntryDefinition
: public ::SharedTypes::v1_26_0::Brain::ResultSensorEntryDefinition<
      ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestBlockSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)>        mFoundBlockPosMemory;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(56, 48)>        mSearchBlockPosMemory;
    ::std::vector<::SharedTypes::Legacy::BlockDescriptor> mBlockDescriptors;
    int                                                   mSearchRange;
    int                                                   mSearchHeight;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FindNearestBlockSensorEntryDefinition(
        ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestBlockSensorEntryDefinition const&
    );

    MCNAPI ~FindNearestBlockSensorEntryDefinition();

    MCNAPI ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestBlockSensorEntryDefinition&
    operator=(::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestBlockSensorEntryDefinition&&);

    MCNAPI bool
    operator==(::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestBlockSensorEntryDefinition const&) const;

#if defined(LL_PLAT_A)
    MCNAPI FindNearestBlockSensorEntryDefinition(
        ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestBlockSensorEntryDefinition&&
    );

    MCNAPI ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestBlockSensorEntryDefinition&
    operator=(::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestBlockSensorEntryDefinition const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FindNearestBlockSensorEntryDefinition& operator=(FindNearestBlockSensorEntryDefinition const&);
#endif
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
    $constructor(::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestBlockSensorEntryDefinition const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestBlockSensorEntryDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30::Brain::MemorySensors
