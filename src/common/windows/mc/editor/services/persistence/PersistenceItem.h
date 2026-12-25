#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/EnableGetWeakRef.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0, uint64 T1> class BasicStackString; }
namespace Core { template <typename T0> class PathBuffer; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Services {

class PersistenceItem : public ::EnableGetWeakRef<::Editor::Services::PersistenceItem>,
                        public ::std::enable_shared_from_this<::Editor::Services::PersistenceItem> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk262aea;
    ::ll::UntypedStorage<8, 32> mUnk8c0f99;
    ::ll::UntypedStorage<8, 32> mUnkc3a78f;
    ::ll::UntypedStorage<1, 1>  mUnk454b40;
    ::ll::UntypedStorage<8, 8>  mUnka8d256;
    ::ll::UntypedStorage<8, 48> mUnk648be6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PersistenceItem(
        ::std::string const&                     key,
        ::Core::PathBuffer<::std::string> const& path,
        bool                                     replication,
        ::cereal::ReflectionCtx&                 ctx
    );

    MCNAPI ~PersistenceItem();

    MCNAPI ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> _getFilePath();

    MCNAPI ::std::string const& fetchItemPayload();

    MCNAPI void save();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ::Editor::Services::PersistenceItem& operator=(::Editor::Services::PersistenceItem const&) = default;

    ::Editor::Services::PersistenceItem& operator=(::Editor::Services::PersistenceItem&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PersistenceItem();
    PersistenceItem(PersistenceItem const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&                     key,
        ::Core::PathBuffer<::std::string> const& path,
        bool                                     replication,
        ::cereal::ReflectionCtx&                 ctx
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Services
