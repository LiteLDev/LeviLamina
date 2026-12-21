#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/OwnerPtr.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Prefabs { class PrefabDBPrefabInstance; }
// clang-format on

namespace Editor::Prefabs {

class PrefabDBServiceInstanceStore {
public:
    // PrefabDBServiceInstanceStore inner types declare
    // clang-format off
    struct InstanceList;
    // clang-format on

    // PrefabDBServiceInstanceStore inner types define
    struct InstanceList {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnk6a57e6;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~InstanceList();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        InstanceList& operator=(InstanceList const&);
        InstanceList();
        InstanceList(InstanceList const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnk31d388;
    ::ll::UntypedStorage<4, 4>  mUnka542ce;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addInstance(::OwnerPtr<::Editor::Prefabs::PrefabDBPrefabInstance> instance);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrefabDBServiceInstanceStore() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrefabDBServiceInstanceStore& operator=(PrefabDBServiceInstanceStore const&);
    // NOLINTEND
};

} // namespace Editor::Prefabs
