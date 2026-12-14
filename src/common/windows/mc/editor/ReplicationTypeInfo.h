#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/OwnerPtr.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Editor { class IReplicatedObjectBase; }
namespace Editor::Network { class PayloadServiceProvider; }
// clang-format on

namespace Editor::Services {

struct ReplicationTypeInfo {
public:
    // ReplicationTypeInfo inner types define
    using ReplicatedObjectCreationFunc = ::std::function<
        ::OwnerPtr<::Editor::IReplicatedObjectBase>(::Editor::Network::PayloadServiceProvider*, ::HashedString const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnkd1ae2f;
    ::ll::UntypedStorage<4, 4>  mUnk93c5a3;
    ::ll::UntypedStorage<1, 1>  mUnk5d7728;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReplicationTypeInfo& operator=(ReplicationTypeInfo const&);
    ReplicationTypeInfo();
    // NOLINTEND
};

} // namespace Editor::Services
