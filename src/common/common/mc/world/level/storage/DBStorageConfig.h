#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/storage/LevelStorageEventing.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ContentIdentity;
class IContentKeyProvider;
class LevelStorageEventing;
class SaveTransactionManager;
class Scheduler;
namespace Core { class FileStorageArea; }
namespace Core { class Path; }
// clang-format on

struct DBStorageConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::Scheduler&                                            scheduler;
    ::Core::PathBuffer<::std::string>                       fullPath;
    ::std::string                                           levelId;
    ::Core::PathBuffer<::std::string>                       dbSubfolder;
    ::ContentIdentity const*                                contentIdentity;
    ::Bedrock::NonOwnerPointer<::IContentKeyProvider const> keyProvider;
    ::Bedrock::NonOwnerPointer<::SaveTransactionManager>    saveTransactionManager;
    ::std::chrono::nanoseconds                              compactionInterval;
    ::std::chrono::nanoseconds                              writeFlushInterval;
    ::std::shared_ptr<::Core::FileStorageArea>              storageArea;
    bool                                                    enableCompactionListener;
    bool                                                    enableStorage;
    bool                                                    enableSnapshots;
    bool                                                    jigsawPersistenceToggle;
    ::std::unique_ptr<::LevelStorageEventing>               levelStorageEventing;
    // NOLINTEND

public:
    DBStorageConfig(DBStorageConfig&&) = default;

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI DBStorageConfig(::Scheduler& scheduler, ::Core::Path const& path, ::std::string const& levelId);
#endif

    MCAPI ~DBStorageConfig();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    DBStorageConfig(::Scheduler& scheduler, ::Core::Path const& path, ::std::string const& levelId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DBStorageConfig& operator=(DBStorageConfig const&);
    DBStorageConfig();
    DBStorageConfig(DBStorageConfig const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Scheduler& scheduler, ::Core::Path const& path, ::std::string const& levelId);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCAPI void $destructor();
    // NOLINTEND
};
