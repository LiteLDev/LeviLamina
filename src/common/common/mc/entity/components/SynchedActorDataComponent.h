#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/SynchedActorData.h"

struct SynchedActorDataComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::SynchedActorData mData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SynchedActorDataComponent() = default;

    explicit SynchedActorDataComponent(::SynchedActorData const&);

    explicit SynchedActorDataComponent(::SynchedActorData&&);

    SynchedActorDataComponent(::SynchedActorDataComponent const&) = default;

    SynchedActorDataComponent(::SynchedActorDataComponent&&) = default;

    ::SynchedActorDataComponent& operator=(::SynchedActorDataComponent const&) = default;

    ::SynchedActorDataComponent& operator=(::SynchedActorDataComponent&&) = default;
    // NOLINTEND
};
