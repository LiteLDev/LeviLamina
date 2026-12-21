#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#include "mc/deps/game_refs/StackRefResult.h"
#include "mc/editor/PersistenceGroupType.h"
#include "mc/editor/PersistenceScope.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0> class PathBuffer; }
namespace Editor::Services { class PersistenceItem; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Services {

class PersistenceGroup : public ::EnableGetWeakRef<::Editor::Services::PersistenceGroup>,
                         public ::std::enable_shared_from_this<::Editor::Services::PersistenceGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk4588d9;
    ::ll::UntypedStorage<4, 4>  mUnk77f83a;
    ::ll::UntypedStorage<8, 32> mUnk6d1191;
    ::ll::UntypedStorage<8, 32> mUnk618cdd;
    ::ll::UntypedStorage<8, 32> mUnka4ec1d;
    ::ll::UntypedStorage<4, 4>  mUnk34f603;
    ::ll::UntypedStorage<8, 64> mUnk3ff17d;
    ::ll::UntypedStorage<8, 64> mUnkc7493d;
    ::ll::UntypedStorage<8, 8>  mUnk7ca51c;
    ::ll::UntypedStorage<8, 48> mUnk724c6e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PersistenceGroup();

    MCNAPI bool _hasItem(::std::string const& itemName) const;

    MCNAPI void _notifyItemChanged(::Editor::Services::PersistenceItem const& item);

    MCNAPI ::Scripting::Result_deprecated<::StackRefResult<::Editor::Services::PersistenceItem>>
    createItem(::std::string const& itemName, ::std::optional<::std::string> defaultJsonValue);

    MCNAPI ::Scripting::Result_deprecated<void> deleteItem(::std::string const& itemName);

    MCNAPI ::Scripting::Result_deprecated<::StackRefResult<::Editor::Services::PersistenceItem>>
    fetchItem(::std::string const& itemName) const;

    MCNAPI ::std::string getNamespaceVersionedName() const;

    MCNAPI ::Scripting::Result_deprecated<::StackRefResult<::Editor::Services::PersistenceItem>>
    getOrCreateItem(::std::string const& itemName, ::std::optional<::std::string> defaultJsonValue);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PersistenceGroup(
        ::Core::PathBuffer<::std::string>&,
        int,
        ::Editor::Services::PersistenceScope,
        ::std::string&,
        ::std::string&,
        ::Editor::Services::PersistenceGroupType,
        ::cereal::ReflectionCtx&
    );

    PersistenceGroup(::Editor::Services::PersistenceGroup const&) = default;

    PersistenceGroup(::Editor::Services::PersistenceGroup&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PersistenceGroup& operator=(PersistenceGroup const&);
    PersistenceGroup();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string _getValidKeyName(::std::string const& key);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Services
