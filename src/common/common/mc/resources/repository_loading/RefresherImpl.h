#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/IResourcePackRepositoryRefresher.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace RepositoryLoading { class IRepositoryLoader; }
// clang-format on

namespace RepositoryLoading {

class RefresherImpl : public ::IResourcePackRepositoryRefresher {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4c6e34;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::Async<void> initialize() /*override*/;

    virtual ::Bedrock::Threading::Async<void> refreshPacks() /*override*/;

    virtual ::Bedrock::Threading::Async<void> reloadUserPacks() /*override*/;

    virtual ~RefresherImpl() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RefresherImpl(::std::unique_ptr<::RepositoryLoading::IRepositoryLoader>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RefresherImpl& operator=(RefresherImpl const&);
    RefresherImpl();
    RefresherImpl(RefresherImpl const&);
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
    MCNAPI ::Bedrock::Threading::Async<void> $initialize();

    MCNAPI ::Bedrock::Threading::Async<void> $refreshPacks();

    MCNAPI ::Bedrock::Threading::Async<void> $reloadUserPacks();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace RepositoryLoading
