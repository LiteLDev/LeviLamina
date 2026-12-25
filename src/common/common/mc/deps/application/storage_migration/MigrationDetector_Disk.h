#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/storage_migration/MigrationDetector.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::StorageMigration { struct FoundFiles; }
namespace Bedrock::StorageMigration { struct ManifestData; }
#if defined(LL_PLAT_A)
namespace Bedrock::StorageMigration { struct StorageMigrationFiles; }
#endif
namespace Bedrock::StorageMigration { struct StorageMigrationInputs; }
#if defined(LL_PLAT_A)
namespace Core { template <typename T0> class PathBuffer; }
#endif
// clang-format on

namespace Bedrock::StorageMigration {

class MigrationDetector_Disk : public ::Bedrock::StorageMigration::MigrationDetector {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk2455be;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbc0007;
    ::ll::UntypedStorage<8, 16>                    mUnk484dd2;
    ::ll::UntypedStorage<8, 16>                    mUnkf0824e;
    ::ll::UntypedStorage<1, 1>                     mUnk86b830;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~MigrationDetector_Disk() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~MigrationDetector_Disk() /*override*/;
#endif

    virtual ::std::shared_ptr<::Bedrock::StorageMigration::FoundFiles> getFoundFiles() const /*override*/;

    virtual void _runDetector(::std::shared_ptr<::Bedrock::StorageMigration::ManifestData> manifest) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void _addFile(
        ::Core::PathBuffer<::std::string> const&                  destFolder,
        ::Bedrock::StorageMigration::StorageMigrationFiles const& files
    );

    MCNAPI bool _shouldCopy(
        ::Core::PathBuffer<::std::string> const&                   filePath,
        ::std::map<::Core::PathBuffer<::std::string>, uint> const& manifestIndex,
        ::std::array<uchar, 1048576>&                              fileBuffer
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MigrationDetector_Disk(::Bedrock::StorageMigration::StorageMigrationInputs const&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MigrationDetector_Disk& operator=(MigrationDetector_Disk const&);
    MigrationDetector_Disk();
    MigrationDetector_Disk(MigrationDetector_Disk const&);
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
    MCNAPI ::std::shared_ptr<::Bedrock::StorageMigration::FoundFiles> $getFoundFiles() const;

    MCNAPI void $_runDetector(::std::shared_ptr<::Bedrock::StorageMigration::ManifestData> manifest);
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
