#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/storage_migration/StorageMigrationService.h"
#include "mc/deps/application/storage_migration/StorageMigrationType.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Bedrock::StorageMigration { class MigrationDetector; }
namespace Bedrock::StorageMigration { class StorageMigrator; }
namespace Bedrock::StorageMigration { struct ManifestData; }
namespace Bedrock::StorageMigration { struct StorageMigrationInputs; }
namespace Core { class Path; }
// clang-format on

namespace Bedrock::StorageMigration {

class StorageMigrationServiceImpl : public ::Bedrock::StorageMigration::StorageMigrationService {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                      mUnk39f541;
    ::ll::UntypedStorage<8, 16>                      mUnk931ce0;
    ::ll::UntypedStorage<8, 16>                      mUnk139d65;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(136, 112)> mUnkbd156a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk2ec51c;
    ::ll::UntypedStorage<4, 4>                       mUnk39a069;
    ::ll::UntypedStorage<1, 1>                       mUnk6aeab6;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initialize(
        ::Bedrock::StorageMigration::StorageMigrationInputs const& inputs,
        ::Core::Path const&                                        manifestFolder,
        ::std::function<::std::shared_ptr<::Bedrock::StorageMigration::StorageMigrator>(
            ::Bedrock::StorageMigration::StorageMigrationInputs const&,
            ::Core::Path const&,
            ::std::string const&
        )>                                                         migratorFactory,
        ::Bedrock::StorageMigration::StorageMigrationType          type
    ) /*override*/;

    virtual bool checkMigrationPreviouslyCompleted() /*override*/;

    virtual bool checkMigrationInProgress() /*override*/;

    virtual ::std::shared_ptr<::Bedrock::StorageMigration::ManifestData> loadManifest() /*override*/;

    virtual void setMigrationUIActive(bool active) /*override*/;

    virtual ::Bedrock::StorageMigration::StorageMigrationType getMigrationType() const /*override*/;

    virtual ::Bedrock::StorageMigration::StorageMigrationInputs const& getInputs() const /*override*/;

    virtual ::std::shared_ptr<::Bedrock::StorageMigration::MigrationDetector> getDetector() const /*override*/;

    virtual ::std::shared_ptr<::Bedrock::StorageMigration::StorageMigrator> getMigrator() const /*override*/;

    virtual bool isMigrationUIActive() const /*override*/;

#if defined(LL_PLAT_A)
    virtual ~StorageMigrationServiceImpl() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageMigrationServiceImpl& operator=(StorageMigrationServiceImpl const&);
    StorageMigrationServiceImpl();
    StorageMigrationServiceImpl(StorageMigrationServiceImpl const&);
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
    MCNAPI void $initialize(
        ::Bedrock::StorageMigration::StorageMigrationInputs const& inputs,
        ::Core::Path const&                                        manifestFolder,
        ::std::function<::std::shared_ptr<::Bedrock::StorageMigration::StorageMigrator>(
            ::Bedrock::StorageMigration::StorageMigrationInputs const&,
            ::Core::Path const&,
            ::std::string const&
        )>                                                         migratorFactory,
        ::Bedrock::StorageMigration::StorageMigrationType          type
    );

    MCNAPI bool $checkMigrationPreviouslyCompleted();

    MCNAPI bool $checkMigrationInProgress();

    MCNAPI ::std::shared_ptr<::Bedrock::StorageMigration::ManifestData> $loadManifest();

    MCNAPI void $setMigrationUIActive(bool active);

    MCNAPI ::Bedrock::StorageMigration::StorageMigrationType $getMigrationType() const;

    MCNAPI ::Bedrock::StorageMigration::StorageMigrationInputs const& $getInputs() const;

    MCNAPI ::std::shared_ptr<::Bedrock::StorageMigration::MigrationDetector> $getDetector() const;

    MCNAPI ::std::shared_ptr<::Bedrock::StorageMigration::StorageMigrator> $getMigrator() const;

    MCNAPI bool $isMigrationUIActive() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForImplBase();
#endif
    // NOLINTEND
};

} // namespace Bedrock::StorageMigration
