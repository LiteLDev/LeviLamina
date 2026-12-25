#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if !defined(LL_PLAT_S)
class BlockType;
#endif
// clang-format on

namespace CameraAimAssist {

struct PriorityPresetExclusionData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk40c828;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkc3817f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk5f6ffb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk5a6b11;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PriorityPresetExclusionData();

    MCNAPI bool isExcludedActor(::Actor const& actor) const;

#if !defined(LL_PLAT_S)
    MCNAPI bool isExcludedBlock(::BlockType const& block) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::CameraAimAssist::PriorityPresetExclusionData& operator=(::CameraAimAssist::PriorityPresetExclusionData&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PriorityPresetExclusionData& operator=(PriorityPresetExclusionData const&);
    PriorityPresetExclusionData();
    PriorityPresetExclusionData(PriorityPresetExclusionData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace CameraAimAssist
