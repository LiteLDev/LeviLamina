#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/pack_command/IResourceRepositories.h"

// auto generated forward declare list
// clang-format off
class Pack;
namespace PackCommand { struct PackAssociations; }
namespace PackCommand { struct RepositoriesOptions; }
// clang-format on

namespace PackCommand {

class RepositoryImpl : public ::PackCommand::IResourceRepositories {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 80> mUnkfb0a3f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    fillPackAssociations(::std::vector<::gsl::not_null<::PackCommand::PackAssociations*>>& packs) /*override*/;

    virtual void removePacks(::std::vector<::gsl::not_null<::Pack const*>> const& packs) /*override*/;

    virtual ~RepositoryImpl() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RepositoryImpl(::PackCommand::RepositoriesOptions);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RepositoryImpl& operator=(RepositoryImpl const&);
    RepositoryImpl();
    RepositoryImpl(RepositoryImpl const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $fillPackAssociations(::std::vector<::gsl::not_null<::PackCommand::PackAssociations*>>& packs);

    MCNAPI void $removePacks(::std::vector<::gsl::not_null<::Pack const*>> const& packs);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace PackCommand
