#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/PersistenceScope.h"

namespace Editor::Services {

struct PersistenceGroupCreationOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk6540ec;
    ::ll::UntypedStorage<4, 8> mUnk8a061b;
    ::ll::UntypedStorage<4, 8> mUnk9cefb1;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PersistenceGroupCreationOptions() = default;

    explicit PersistenceGroupCreationOptions(::Editor::Services::PersistenceScope const);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PersistenceGroupCreationOptions& operator=(PersistenceGroupCreationOptions const&);
    // NOLINTEND
};

} // namespace Editor::Services
