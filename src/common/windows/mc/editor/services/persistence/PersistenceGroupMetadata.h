#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/PersistenceScope.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Services {

struct PersistenceGroupMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkcd32d9;
    ::ll::UntypedStorage<8, 32> mUnkaaa6b3;
    ::ll::UntypedStorage<4, 4>  mUnk75eea6;
    ::ll::UntypedStorage<1, 1>  mUnk59537f;
    ::ll::UntypedStorage<8, 24> mUnk5ac3a3;
    ::ll::UntypedStorage<8, 32> mUnk99472c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PersistenceGroupMetadata(
        ::std::string const&                 groupNamespace,
        ::std::string const&                 name,
        ::Editor::Services::PersistenceScope scope,
        ::std::vector<int>                   versions
    );

    MCNAPI PersistenceGroupMetadata(::Editor::Services::PersistenceGroupMetadata const&);

    MCNAPI ~PersistenceGroupMetadata();

    MCNAPI ::Editor::Services::PersistenceGroupMetadata& operator=(::Editor::Services::PersistenceGroupMetadata const&);

    MCNAPI ::Editor::Services::PersistenceGroupMetadata& operator=(::Editor::Services::PersistenceGroupMetadata&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PersistenceGroupMetadata() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindTypes(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&                 groupNamespace,
        ::std::string const&                 name,
        ::Editor::Services::PersistenceScope scope,
        ::std::vector<int>                   versions
    );

    MCNAPI void* $constructor(::Editor::Services::PersistenceGroupMetadata const&);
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
MCNAPI bool
operator==(::Editor::Services::PersistenceGroupMetadata const&, ::Editor::Services::PersistenceGroupMetadata const&);
// NOLINTEND

} // namespace Editor::Services
