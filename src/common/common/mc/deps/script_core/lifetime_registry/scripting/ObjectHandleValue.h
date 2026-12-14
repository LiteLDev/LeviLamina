#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

enum class ObjectHandleValue : uint64 {};

}

// The game builds the storages of its scripting registry without entt's
// signal mixin, as those of `EntityId` (see EntityId.h).
namespace entt {
template <typename Type>
struct storage_type<Type, Scripting::ObjectHandleValue, std::allocator<Type>> {
    using type = basic_storage<Type, Scripting::ObjectHandleValue, std::allocator<Type>>;
};
} // namespace entt
