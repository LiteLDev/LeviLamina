#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/IRecentlyPlayedStorePersistence.h"
#include "mc/client/world/RecentlyPlayedLoadError.h"
#include "mc/deps/core/file/PathBuffer.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
namespace World { struct RecentlyPlayedEntry; }
namespace World { struct RecentlyPlayedStoreLoadData; }
// clang-format on

namespace World {

class NullRecentlyPlayedStorePersistence : public ::World::IRecentlyPlayedStorePersistence {
public:
    // member variables
    // NOLINTBEGIN
    ::Core::PathBuffer<::std::string> mEmptyPath;
    ::std::string                     mEmptyAccountKey;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Core::PathBuffer<::std::string> const& getSettingsDirectoryPath() const /*override*/;

    virtual ::Core::PathBuffer<::std::string> const& getRecordFilePath() const /*override*/;

    virtual ::std::string const& getAccountKey() const /*override*/;

    virtual bool hasLoadedProfile() const /*override*/;

    virtual ::nonstd::expected<::World::RecentlyPlayedStoreLoadData, ::World::RecentlyPlayedLoadError>
    load(::Core::Path const&, ::std::string const&) /*override*/;

    virtual void clearLoadedProfile() /*override*/;

#if defined(LL_PLAT_C)
    virtual void persist(::gsl::span<::World::RecentlyPlayedEntry const>) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void persist(::gsl::span<::World::RecentlyPlayedEntry const>) /*override*/;
#endif

    virtual ~NullRecentlyPlayedStorePersistence() /*override*/ = default;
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
    MCNAPI ::Core::PathBuffer<::std::string> const& $getSettingsDirectoryPath() const;

    MCNAPI ::Core::PathBuffer<::std::string> const& $getRecordFilePath() const;

    MCNAPI ::std::string const& $getAccountKey() const;

    MCNAPI bool $hasLoadedProfile() const;

    MCNAPI ::nonstd::expected<::World::RecentlyPlayedStoreLoadData, ::World::RecentlyPlayedLoadError>
    $load(::Core::Path const&, ::std::string const&);

    MCNAPI void $clearLoadedProfile();

#if defined(LL_PLAT_C)
    MCNAPI void $persist(::gsl::span<::World::RecentlyPlayedEntry const>);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $persist(::gsl::span<::World::RecentlyPlayedEntry const>);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace World
