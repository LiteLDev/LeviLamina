#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/actor/ActorFlags.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
struct ActorDataFlagComponent;
struct SynchedActorDataComponent;
// clang-format on

class SynchedActorDataReader {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::SynchedActorDataComponent const*> mComponent;
    ::gsl::not_null<::ActorDataFlagComponent const*>    mFlagComponent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::BlockPos getPosition(ushort id) const;

    MCNAPI bool getStatusFlag(::ActorFlags flag) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SynchedActorDataReader(
        ::gsl::not_null<::SynchedActorDataComponent const*>,
        ::gsl::not_null<::ActorDataFlagComponent const*>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SynchedActorDataReader();
    // NOLINTEND
};
