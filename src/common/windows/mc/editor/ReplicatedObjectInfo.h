#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

struct ReplicatedObjectInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnkdbf852;
    ::ll::UntypedStorage<4, 4>  mUnk4a95da;
    ::ll::UntypedStorage<8, 32> mUnk179159;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ReplicatedObjectInfo(::Editor::Network::ReplicatedObjectInfo const& other);

    MCNAPI ReplicatedObjectInfo(::Editor::Network::ReplicatedObjectInfo&& other);

    MCNAPI ~ReplicatedObjectInfo();

    MCNAPI void operator=(::Editor::Network::ReplicatedObjectInfo const& other);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ReplicatedObjectInfo() = default;

    ReplicatedObjectInfo(::HashedString, uint, ::std::string&&);

    ReplicatedObjectInfo(::HashedString, uint, ::std::string_view);

    void operator=(::Editor::Network::ReplicatedObjectInfo&&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::ReplicatedObjectInfo const& other);

    MCNAPI void* $constructor(::Editor::Network::ReplicatedObjectInfo&& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Network
