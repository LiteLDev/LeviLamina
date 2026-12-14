#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

namespace History {

struct EntityWithCache {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk25ddea;
    ::ll::UntypedStorage<8, 8> mUnkf1ea35;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EntityWithCache(::EntityContext&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityWithCache& operator=(EntityWithCache const&);
    EntityWithCache();
    // NOLINTEND
};

} // namespace History
