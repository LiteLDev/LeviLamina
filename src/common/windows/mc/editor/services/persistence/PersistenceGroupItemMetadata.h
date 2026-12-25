#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/PersistenceScope.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Services {

struct PersistenceGroupItemMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkfb9d1b;
    ::ll::UntypedStorage<4, 4>  mUnk4901bd;
    ::ll::UntypedStorage<8, 40> mUnkfc57ec;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PersistenceGroupItemMetadata(
        ::std::string const&                 groupItemVersionedName,
        ::Editor::Services::PersistenceScope scope
    );

    MCNAPI ~PersistenceGroupItemMetadata();

    MCNAPI ::Editor::Services::PersistenceGroupItemMetadata&
    operator=(::Editor::Services::PersistenceGroupItemMetadata const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PersistenceGroupItemMetadata() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PersistenceGroupItemMetadata(PersistenceGroupItemMetadata const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindTypes(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& groupItemVersionedName, ::Editor::Services::PersistenceScope scope);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Services

namespace Editor::Services {

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(
    ::Editor::Services::PersistenceGroupItemMetadata const&,
    ::Editor::Services::PersistenceGroupItemMetadata const&
);
// NOLINTEND

} // namespace Editor::Services
