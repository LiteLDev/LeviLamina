#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/MainMenuScreenModel.h"
#include "mc/client/gui/screens/models/StorageMigrationStatus.h"
#include "mc/deps/application/storage_migration/StorageMigrationType.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::StorageMigration { class MigrationDetector; }
namespace Bedrock::StorageMigration { class StorageMigrationService; }
namespace Bedrock::StorageMigration { class StorageMigrator; }
namespace Bedrock::StorageMigration { struct ManifestData; }
struct MinecraftScreenModelContext;
// clang-format on

class StorageMigrationProgressScreenModel : public ::MainMenuScreenModel {
public:
    // member variables
    // NOLINTBEGIN
    ::StorageMigrationStatus                                          mTransferStatus;
    ::Bedrock::StorageMigration::StorageMigrationType                 mMigrationType;
    ::std::shared_ptr<::Bedrock::StorageMigration::ManifestData>      mManifest;
    ::std::shared_ptr<::Bedrock::StorageMigration::MigrationDetector> mDetector;
    ::std::shared_ptr<::Bedrock::StorageMigration::StorageMigrator>   mMigrator;
    ::TaskGroup                                                       mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StorageMigrationProgressScreenModel() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit StorageMigrationProgressScreenModel(::MinecraftScreenModelContext context);

    MCNAPI void beginTransfer();

#if defined(LL_PLAT_A)
    MCNAPI uint64 getAvailableDiskFreeSpace() const;

    MCNAPI ::StorageMigrationStatus const& getTransferStatus() const;
#endif

    MCNAPI void
    initTransferSystem(::Bedrock::NonOwnerPointer<::Bedrock::StorageMigration::StorageMigrationService> const& service);

#if defined(LL_PLAT_A)
    MCNAPI void resetTransfer();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageMigrationProgressScreenModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::MinecraftScreenModelContext context);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIDlcBatcher();

    MCNAPI static void** $vftableForIMainMenuScreenModel();
#endif
    // NOLINTEND
};
