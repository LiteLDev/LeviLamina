#pragma once

#include "mc/_HeaderOutputPredefine.h"

template <class T>
struct GameRefs {
    using OwnerStorage       = std::shared_ptr<T>;
    using StackResultStorage = std::shared_ptr<T>;
    using WeakStorage        = std::weak_ptr<T>;
    using StackRef           = T;
};

class EntityContext;
template <>
struct GameRefs<EntityContext>;
template <>
struct GameRefs<EntityContext const>;
class EntityId;
template <>
struct GameRefs<EntityId>;
template <>
struct GameRefs<EntityId const>;
class IFeature;
template <>
struct GameRefs<IFeature>;
template <>
struct GameRefs<IFeature const>;
