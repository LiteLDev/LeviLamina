#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/actor/ActorFlags.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class SynchedActorData;
class SynchedActorDataReader;
#endif
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
struct SynchedActorDataComponent;
// clang-format on

class SynchedActorDataWriter {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::SynchedActorDataComponent*>    mComponent;
    ::gsl::not_null<::ActorDataFlagComponent*>       mFlagComponent;
    ::gsl::not_null<::ActorDataDirtyFlagsComponent*> mDirtyFlagsComponent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::gsl::not_null<::SynchedActorData*> _get();

    MCNAPI ::SynchedActorDataReader reader() const;

    MCNAPI void setStatusFlag(::ActorFlags flag, bool value);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SynchedActorDataWriter(
        ::gsl::not_null<::SynchedActorDataComponent*>,
        ::gsl::not_null<::ActorDataFlagComponent*>,
        ::gsl::not_null<::ActorDataDirtyFlagsComponent*>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SynchedActorDataWriter();
    // NOLINTEND
};
