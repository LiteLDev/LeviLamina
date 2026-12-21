#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Core { class Result; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

class UWPMigrationManager {
public:
    // UWPMigrationManager inner types declare
    // clang-format off
    struct MoveOperation;
    struct MoveDirectoryOperation;
    struct MoveFileOperation;
    struct MoveSecureStorageOperation;
    struct OperationResult;
    // clang-format on

    // UWPMigrationManager inner types define
    enum class MigrationState : int {
        None               = 0,
        PreviouslyMigrated = 1,
        AttemptFailed      = 2,
        Finished           = 3,
    };

    enum class Status : int {
        NONE           = 0,
        SUCCESS        = 1,
        MIGRATIONERROR = 2,
        CRITICALERROR  = 3,
    };

    struct MoveOperation {
    public:
        // MoveOperation inner types define
        enum class Type : int {
            File          = 0,
            Directory     = 1,
            SecureStorage = 2,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>  mUnk99cb0a;
        ::ll::UntypedStorage<1, 1>  mUnk2a5943;
        ::ll::UntypedStorage<8, 32> mUnk62335d;
        ::ll::UntypedStorage<8, 32> mUnk68b171;
        ::ll::UntypedStorage<4, 4>  mUnkc5bf53;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~MoveOperation();

        virtual ::Core::Result migrate(bool forceCritical) const = 0;

        virtual void cleanup() const = 0;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI MoveOperation(
            bool                                       critical,
            uchar                                      maxRetries,
            ::Core::PathBuffer<::std::string> const&   srcPath,
            ::Core::PathBuffer<::std::string> const&   dstPath,
            ::UWPMigrationManager::MoveOperation::Type opType
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        MoveOperation& operator=(MoveOperation const&);
        MoveOperation();
        MoveOperation(MoveOperation const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(
            bool                                       critical,
            uchar                                      maxRetries,
            ::Core::PathBuffer<::std::string> const&   srcPath,
            ::Core::PathBuffer<::std::string> const&   dstPath,
            ::UWPMigrationManager::MoveOperation::Type opType
        );
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct MoveDirectoryOperation : public ::UWPMigrationManager::MoveOperation {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::Core::Result migrate(bool forceCritical) const /*override*/;

        virtual void cleanup() const /*override*/;

        virtual ~MoveDirectoryOperation() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        MoveDirectoryOperation(
            bool,
            uchar,
            ::Core::PathBuffer<::std::string> const&,
            ::Core::PathBuffer<::std::string> const&
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        MoveDirectoryOperation();
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI ::Core::Result $migrate(bool forceCritical) const;

        MCNAPI void $cleanup() const;
        // NOLINTEND
    };

    struct MoveFileOperation : public ::UWPMigrationManager::MoveOperation {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::Core::Result migrate(bool forceCritical) const /*override*/;

        virtual void cleanup() const /*override*/;

        virtual ~MoveFileOperation() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        MoveFileOperation(
            bool,
            uchar,
            ::Core::PathBuffer<::std::string> const&,
            ::Core::PathBuffer<::std::string> const&
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        MoveFileOperation();
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI ::Core::Result $migrate(bool forceCritical) const;

        MCNAPI void $cleanup() const;
        // NOLINTEND
    };

    struct MoveSecureStorageOperation : public ::UWPMigrationManager::MoveOperation {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::Core::Result migrate(bool) const /*override*/;

        virtual void cleanup() const /*override*/;

        virtual ~MoveSecureStorageOperation() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        MoveSecureStorageOperation(
            bool,
            uchar,
            ::Core::PathBuffer<::std::string> const&,
            ::Core::PathBuffer<::std::string> const&
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        MoveSecureStorageOperation();
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI ::Core::Result $migrate(bool) const;

        MCNAPI void $cleanup() const;
        // NOLINTEND
    };

    struct OperationResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk71c09f;
        ::ll::UntypedStorage<1, 1> mUnk24db18;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkcbf103;
    ::ll::UntypedStorage<8, 32> mUnkb895b8;
    ::ll::UntypedStorage<8, 32> mUnk33c33a;
    ::ll::UntypedStorage<4, 4>  mUnk90e563;
    ::ll::UntypedStorage<4, 4>  mUnk37db09;
    ::ll::UntypedStorage<8, 24> mUnk8c982d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI UWPMigrationManager(
        ::Core::PathBuffer<::std::string> const& externalStoragePath,
        ::Core::PathBuffer<::std::string> const& userStorageRootPath,
        ::Core::PathBuffer<::std::string> const& logsPath,
        ::Core::PathBuffer<::std::string> const& uwpInstallationPath,
        uint                                     migrationVersion
    );

    MCNAPI ~UWPMigrationManager();

    MCNAPI ::Bedrock::Result<void> migrateFromUWP();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UWPMigrationManager& operator=(UWPMigrationManager const&);
    UWPMigrationManager();
    UWPMigrationManager(UWPMigrationManager const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string getLastMigrationErrorsAsJson();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string& sErrors();

    MCNAPI static ::std::string_view const& sLogsFileName();

    MCNAPI static ::UWPMigrationManager::MigrationState& sMigrationState();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Core::PathBuffer<::std::string> const& externalStoragePath,
        ::Core::PathBuffer<::std::string> const& userStorageRootPath,
        ::Core::PathBuffer<::std::string> const& logsPath,
        ::Core::PathBuffer<::std::string> const& uwpInstallationPath,
        uint                                     migrationVersion
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
