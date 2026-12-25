#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/storage_migration/MigrationResult.h"

// auto generated forward declare list
// clang-format off
class TaskResult;
namespace Bedrock::StorageMigration { struct FoundFiles; }
namespace Bedrock::StorageMigration { struct ManifestData; }
// clang-format on

namespace Bedrock::StorageMigration {

class StorageMigrator : public ::std::enable_shared_from_this<::Bedrock::StorageMigration::StorageMigrator> {
public:
    // StorageMigrator inner types declare
    // clang-format off
    class MigrationProgress;
    // clang-format on

    // StorageMigrator inner types define
    using CompletionCallback = ::std::function<void(::Bedrock::StorageMigration::MigrationResult)>;

    using MigrationTask = ::std::function<::TaskResult()>;

    using ProgressCallback = ::std::function<void(::Bedrock::StorageMigration::StorageMigrator::MigrationProgress)>;

    class MigrationProgress {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>                       mUnk8a717d;
        ::ll::UntypedStorage<4, 4>                       mUnke452f9;
        ::ll::UntypedStorage<4, 4>                       mUnkdbbc84;
        ::ll::UntypedStorage<8, 8>                       mUnk6b5656;
        ::ll::UntypedStorage<8, 8>                       mUnkcb3610;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk252965;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnke581c7;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(136, 112)> mUnk82a914;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ~MigrationProgress();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        MigrationProgress& operator=(MigrationProgress const&);
        MigrationProgress();
#endif

#if !defined(LL_PLAT_S)
        MigrationProgress& operator=(MigrationProgress const&);
        MigrationProgress();
        MigrationProgress(MigrationProgress const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StorageMigrator() = default;

    virtual bool doQuickCompletionCheck() = 0;

    virtual void _runMigration(
        ::std::shared_ptr<::Bedrock::StorageMigration::ManifestData>,
        ::std::shared_ptr<::Bedrock::StorageMigration::FoundFiles>,
        ::std::function<void(::Bedrock::StorageMigration::StorageMigrator::MigrationProgress)>,
        ::std::function<void(::Bedrock::StorageMigration::MigrationResult)>
    ) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::std::function<::TaskResult()> createMigrationTask(
        ::std::shared_ptr<::Bedrock::StorageMigration::ManifestData>                           manifest,
        ::std::shared_ptr<::Bedrock::StorageMigration::FoundFiles>                             filesToMigrate,
        ::std::function<void(::Bedrock::StorageMigration::StorageMigrator::MigrationProgress)> progressCallback,
        ::std::function<void(::Bedrock::StorageMigration::MigrationResult)>                    completeCallback
    );
#endif
    // NOLINTEND
};

} // namespace Bedrock::StorageMigration
