#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/world/level/storage/LevelDataLoadResult.h"

// auto generated forward declare list
// clang-format off
class ContentIdentity;
class IContentKeyProvider;
class LevelData;
class LevelDbEnv;
class LevelLooseFileStorage;
class LevelStorage;
class LevelStorageEventing;
class Scheduler;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
struct LevelInfoPath;
// clang-format on

class LevelStorageSource : public ::Bedrock::EnableNonOwnerReferences {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelStorageSource() /*override*/ = default;

    virtual ::std::string const& getName() const = 0;

    virtual ::Bedrock::Result<::LevelDataLoadResult>
    getLevelData(::std::string const& levelId, ::LevelData& levelDataOut) const = 0;

    virtual void saveLevelData(::std::string const& levelId, ::LevelData const& data) = 0;

    virtual void getLevelList(::std::vector<::Core::PathBuffer<::std::string>>& paths) = 0;

    virtual ::Bedrock::UniqueOwnerPointer<::LevelStorage> createLevelStorage(
        ::Scheduler&                                                      scheduler,
        ::std::string const&                                              levelId,
        ::ContentIdentity const&                                          contentIdentity,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
        ::std::chrono::nanoseconds const&                                 writeFlushInterval,
        ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv>                       levelDbEnv,
        ::std::unique_ptr<::LevelStorageEventing>                         levelStorageEventing,
        bool                                                              jigsawPersistenceToggle
    ) = 0;

    virtual ::std::unique_ptr<::LevelLooseFileStorage> createLevelLooseStorage(
        ::std::string const&                                              levelId,
        ::ContentIdentity const&                                          contentIdentity,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider
    ) = 0;

    virtual void deleteLevel(::std::string const& levelId) = 0;

    virtual bool renameLevel(::std::string const& levelId, ::std::string const& newLevelName) = 0;

    virtual void
    renameLevel(::LevelData& levelData, ::Core::Path const& fullPath, ::std::string const& newLevelName) = 0;

    virtual bool createBackupCopyOfWorld(
        ::std::string const& levelId,
        ::std::string const& newLeveId,
        ::std::string const& newName
    ) = 0;

    virtual bool isLevelMarkedForSync(::Core::Path const& levelPath) const = 0;

    virtual bool isLevelPartiallyCopied(::Core::Path const& levelPath) const = 0;

    virtual ::Core::PathBuffer<::std::string> getLevelDatFoundPath(::Core::Path const& levelPath) const = 0;

    virtual ::Core::PathBuffer<::std::string> const getBasePath() const = 0;

    virtual ::Core::PathBuffer<::std::string> const getPathToLevel(::std::string const& levelId) const = 0;

    virtual ::LevelInfoPath getPathToLevelInfo(::std::string const&, bool) const = 0;

    virtual ::std::string getLevelIdFromPath(::Core::Path const& fullPath, ::Core::Path const& worldsPath) const = 0;

    virtual bool isBetaRetailLevel(::std::string const&) const = 0;

    virtual void ensureLevelInitialized(::std::string const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::chrono::nanoseconds const& WORLD_SAVE_FLUSH_INTERVAL();

    MCNAPI static ::std::chrono::nanoseconds const& WORLD_SAVE_MENU_FLUSH_INTERVAL();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $ensureLevelInitialized(::std::string const&);
    // NOLINTEND
};
