#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class DataLoadHelper;
class GameEvent;
struct GameEventContext;
// clang-format on

class VibrationInfo {
public:
    // member variables
    // NOLINTBEGIN
    float                                       mDistance;
    ::BlockPos                                  mPos;
    ::std::optional<::ActorUniqueID>            mSourceID;
    ::std::optional<::ActorUniqueID>            mProjectileOwnerID;
    ::std::reference_wrapper<::GameEvent const> mVibration;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void load(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI void save(::CompoundTag& tag) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VibrationInfo(::CompoundTag const&, ::DataLoadHelper&);

    VibrationInfo(::GameEvent const&, ::GameEventContext const&, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VibrationInfo();
    // NOLINTEND
};
