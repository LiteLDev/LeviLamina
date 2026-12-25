#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/storage_migration/MigrationResult.h"
#include "mc/deps/application/storage_migration/StorageMigrator.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::StorageMigration { struct FoundFiles; }
namespace Bedrock::StorageMigration { struct ManifestData; }
namespace Bedrock::StorageMigration { struct ManifestFlushThresholds; }
namespace Bedrock::StorageMigration { struct StorageMigrationInputs; }
namespace Core { class Path; }
// clang-format on

namespace Bedrock::StorageMigration {

class StorageMigrator_DiskDisk : public ::Bedrock::StorageMigration::StorageMigrator {
public:
    // StorageMigrator_DiskDisk inner types define
    using AbortCallback = ::std::function<void(::Bedrock::StorageMigration::MigrationResult, ::std::string const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(136, 112)> mUnkbd6f20;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnka4b3c2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk5e1fc3;
    ::ll::UntypedStorage<8, 16>                      mUnk9a761e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~StorageMigrator_DiskDisk() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~StorageMigrator_DiskDisk() /*override*/;
#endif

    virtual bool doQuickCompletionCheck() /*override*/;

    virtual void _runMigration(
        ::std::shared_ptr<::Bedrock::StorageMigration::ManifestData>                           manifest,
        ::std::shared_ptr<::Bedrock::StorageMigration::FoundFiles>                             filesToMigrate,
        ::std::function<void(::Bedrock::StorageMigration::StorageMigrator::MigrationProgress)> progressCallback,
        ::std::function<void(::Bedrock::StorageMigration::MigrationResult)>                    completeCallback
    ) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StorageMigrator_DiskDisk() = default;

    StorageMigrator_DiskDisk(::Bedrock::StorageMigration::StorageMigrator_DiskDisk const&) = default;

    StorageMigrator_DiskDisk(
        ::Bedrock::StorageMigration::StorageMigrationInputs const&,
        ::Core::Path const&,
        ::std::string const&,
        ::Bedrock::StorageMigration::ManifestFlushThresholds
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageMigrator_DiskDisk& operator=(StorageMigrator_DiskDisk const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::shared_ptr<::Bedrock::StorageMigration::StorageMigrator_DiskDisk> makeMigrator(
        ::Bedrock::StorageMigration::StorageMigrationInputs const& inputs,
        ::Core::Path const&                                        manifestFolder,
        ::std::string const&                                       migrationType
    );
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
#if defined(LL_PLAT_A)
    MCNAPI bool $doQuickCompletionCheck();

    MCNAPI void $_runMigration(
        ::std::shared_ptr<::Bedrock::StorageMigration::ManifestData>                           manifest,
        ::std::shared_ptr<::Bedrock::StorageMigration::FoundFiles>                             filesToMigrate,
        ::std::function<void(::Bedrock::StorageMigration::StorageMigrator::MigrationProgress)> progressCallback,
        ::std::function<void(::Bedrock::StorageMigration::MigrationResult)>                    completeCallback
    );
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

} // namespace Bedrock::StorageMigration
