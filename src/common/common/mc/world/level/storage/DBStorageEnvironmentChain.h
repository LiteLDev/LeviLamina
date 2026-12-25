#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class CompactionListenerEnv;
class EncryptedProxyEnv;
class FlushableEnv;
class LevelDbEnv;
class SnapshotEnv;
namespace Core { class FileStorageArea; }
namespace Core { class Path; }
struct DBStorageConfig;
// clang-format on

class DBStorageEnvironmentChain {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::EncryptedProxyEnv>      mEncryptedEnv;
    ::std::unique_ptr<::FlushableEnv>           mFlushableEnv;
    ::std::unique_ptr<::FlushableEnv>           mPreSnapshotBufferEnv;
    ::std::unique_ptr<::SnapshotEnv>            mSnapshotEnv;
    ::std::unique_ptr<::CompactionListenerEnv>  mCompactionListenerEnv;
    ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv> mLevelDbEnv;
    ::leveldb::Env*                             mWrappedEnv;
    ::Core::PathBuffer<::std::string>           mDbPath;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DBStorageEnvironmentChain();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DBStorageEnvironmentChain() = default;

    DBStorageEnvironmentChain(::DBStorageEnvironmentChain const&) = default;

    DBStorageEnvironmentChain(
        ::DBStorageConfig const&,
        ::Core::Path const&,
        ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv>
    );

    ::DBStorageEnvironmentChain& operator=(::DBStorageEnvironmentChain const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::FlushableEnv> createFlushableEnv(
        ::leveldb::Env*                            currentEnv,
        ::std::shared_ptr<::Core::FileStorageArea> storageAreaForLevel,
        ::Core::Path const&                        dbPath
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
