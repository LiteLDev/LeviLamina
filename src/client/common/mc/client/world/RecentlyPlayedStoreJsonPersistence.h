#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/IRecentlyPlayedStorePersistence.h"
#include "mc/client/world/RecentlyPlayedLoadError.h"
#include "mc/deps/core/file/PathBuffer.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FileSystem; }
namespace Core { class Path; }
namespace World { struct RecentlyPlayedEntry; }
namespace World { struct RecentlyPlayedStoreLoadData; }
// clang-format on

namespace World {

class RecentlyPlayedStoreJsonPersistence : public ::World::IRecentlyPlayedStorePersistence {
public:
    // member variables
    // NOLINTBEGIN
    ::Core::FileSystem&               mFileSystem;
    ::Core::PathBuffer<::std::string> mSettingsDirectoryPath;
    ::Core::PathBuffer<::std::string> mRecordDirectoryPath;
    ::Core::PathBuffer<::std::string> mRecordFilePath;
    ::std::string                     mAccountKey;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RecentlyPlayedStoreJsonPersistence() /*override*/;

    virtual ::Core::PathBuffer<::std::string> const& getSettingsDirectoryPath() const /*override*/;

    virtual ::Core::PathBuffer<::std::string> const& getRecordFilePath() const /*override*/;

    virtual ::std::string const& getAccountKey() const /*override*/;

    virtual bool hasLoadedProfile() const /*override*/;

    virtual ::nonstd::expected<::World::RecentlyPlayedStoreLoadData, ::World::RecentlyPlayedLoadError>
    load(::Core::Path const& settingsDirectoryPath, ::std::string const& accountKey) /*override*/;

    virtual void clearLoadedProfile() /*override*/;

#if defined(LL_PLAT_C)
    virtual void persist(::gsl::span<::World::RecentlyPlayedEntry const> entries) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void persist(::gsl::span<::World::RecentlyPlayedEntry const> entries) /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit RecentlyPlayedStoreJsonPersistence(::Core::FileSystem& fileSystem);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit RecentlyPlayedStoreJsonPersistence(::Core::FileSystem& fileSystem);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RecentlyPlayedStoreJsonPersistence& operator=(RecentlyPlayedStoreJsonPersistence const&);
    RecentlyPlayedStoreJsonPersistence();
    RecentlyPlayedStoreJsonPersistence(RecentlyPlayedStoreJsonPersistence const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Core::FileSystem& fileSystem);
#endif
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
    $load(::Core::Path const& settingsDirectoryPath, ::std::string const& accountKey);

    MCNAPI void $clearLoadedProfile();

#if defined(LL_PLAT_C)
    MCNAPI void $persist(::gsl::span<::World::RecentlyPlayedEntry const> entries);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $persist(::gsl::span<::World::RecentlyPlayedEntry const> entries);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace World
