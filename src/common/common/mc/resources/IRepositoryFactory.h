#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IPackIOProvider;
class IResourcePackRepository;
class RepositorySources;
// clang-format on

class IRepositoryFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IRepositoryFactory() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IRepositoryFactory();
#endif

    virtual ::std::shared_ptr<::RepositorySources> createSources(::IResourcePackRepository const& repository) const = 0;

    virtual ::std::unique_ptr<::IPackIOProvider> createIO() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
