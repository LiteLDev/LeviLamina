#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_130/actor/brain/MemoryIdentifierDefinition.h"
#include "mc/deps/shared_types/v1_26_0/actor/brain/ResultSensorEntryDefinition.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace cereal { struct ReflectionCtx; }
struct WorldBlockPosition;
// clang-format on

namespace SharedTypes::v1_26_30::Brain::MemorySensors {

struct FindJumpableBlockSensorEntryDefinition
: public ::SharedTypes::v1_26_0::Brain::ResultSensorEntryDefinition<
      ::SharedTypes::v1_26_30::Brain::MemorySensors::FindJumpableBlockSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::WorldBlockPosition> mTargetBlockPosMemory;
    ::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::Vec3>               mJumpVelocityMemory;
    int                                                                               mSearchRange;
    int                                                                               mSearchHeight;
    uint                                                                              mMinDistance;
    uint                                                                              mMinPathLength;
    float                                                                             mMaxVelocity;
    float                                                                             mScaleFactor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI FindJumpableBlockSensorEntryDefinition(
        ::SharedTypes::v1_26_30::Brain::MemorySensors::FindJumpableBlockSensorEntryDefinition const&
    );
#endif

    MCNAPI ~FindJumpableBlockSensorEntryDefinition();

#if defined(LL_PLAT_A)
    MCNAPI bool
    operator==(::SharedTypes::v1_26_30::Brain::MemorySensors::FindJumpableBlockSensorEntryDefinition const&) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FindJumpableBlockSensorEntryDefinition& operator=(FindJumpableBlockSensorEntryDefinition const&);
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
#if !defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::SharedTypes::v1_26_30::Brain::MemorySensors::FindJumpableBlockSensorEntryDefinition const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30::Brain::MemorySensors
