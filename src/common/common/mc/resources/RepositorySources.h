#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CompositePackSource;
#if defined(LL_PLAT_A)
class ContentIdentity;
#endif
class PackSourceFactory;
#if defined(LL_PLAT_A)
namespace Core { class PathView; }
namespace mce { class UUID; }
#endif
struct RepositorySourceOptions;
// clang-format on

class RepositorySources {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::RepositorySourceOptions const> mOptions;
    ::std::unique_ptr<::CompositePackSource>           mPackSource;
    ::std::unique_ptr<::CompositePackSource>           mCachePackSource;
    ::std::unique_ptr<::CompositePackSource>           mWorldPackSource;
    ::std::unique_ptr<::CompositePackSource>           mPremiumWorldTemplatePackSource;
    ::std::unique_ptr<::CompositePackSource>           mTempWorldTemplatePackSource;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit RepositorySources(::RepositorySourceOptions&& options);

    MCNAPI void initializeCachedPackSource(::PackSourceFactory& packSourceFactory);
#endif

    MCAPI void initializePackSource(::PackSourceFactory& packSourceFactory);

#if defined(LL_PLAT_A)
    MCNAPI void initializePremiumWorldTemplatePackSource(
        ::PackSourceFactory&     packSourceFactory,
        ::ContentIdentity const& currentPremiumWorldTemplateIdentity
    );

    MCNAPI void initializeWorldPackSource(::PackSourceFactory& packSourceFactory, ::Core::PathView currentWorldPath);

    MCNAPI void removePacksLoadedFromCache();

    MCNAPI void removePacksLoadedFromWorld();

    MCNAPI void tryInitializeTempWorldTemplatePackSource(
        ::PackSourceFactory& packSourceFactory,
        ::mce::UUID const&   worldTemplateUUID
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit RepositorySources(::RepositorySourceOptions&& options);
#endif

    ~RepositorySources() = default;

    ::RepositorySources& operator=(::RepositorySources&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RepositorySources& operator=(RepositorySources const&);
    RepositorySources();
    RepositorySources(RepositorySources const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::RepositorySourceOptions&& options);
#endif
    // NOLINTEND
};
