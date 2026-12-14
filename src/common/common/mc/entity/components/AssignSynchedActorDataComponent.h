#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/SynchedActorData.h"

struct AssignSynchedActorDataComponent {
public:
    // AssignSynchedActorDataComponent inner types declare
    // clang-format off
    struct Args;
    // clang-format on

    // AssignSynchedActorDataComponent inner types define
    struct Args {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnk3e6ec9;
        ::ll::UntypedStorage<8, 16> mUnk64a7b7;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Args(::SynchedActorData::CopyableDataList const&, ::std::optional<uint64>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Args& operator=(Args const&);
        Args();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::AssignSynchedActorDataComponent::Args> mValuesToAssign;
    // NOLINTEND
};
