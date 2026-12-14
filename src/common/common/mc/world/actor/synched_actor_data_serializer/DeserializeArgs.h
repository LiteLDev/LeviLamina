#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ReplayStateComponent;
// clang-format on

namespace SynchedActorDataSerializer {

struct DeserializeArgs {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor&                mActor;
    ::std::optional<uint64> mTargetFrame;
    ::ReplayStateComponent* mReplay;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DeserializeArgs& operator=(DeserializeArgs const&);
    DeserializeArgs();
#endif
    // NOLINTEND
};

} // namespace SynchedActorDataSerializer
