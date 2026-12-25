#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/ClearPlayerDataType.h"
#include "mc/client/world/ExportWorldFlags.h"

// auto generated forward declare list
// clang-format off
class LevelData;
class LevelSettings;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Core { template <typename T0> class PathBuffer; }
namespace World { struct WorldID; }
struct LevelSummary;
// clang-format on

namespace World {

class IWorldStorageHandler {
public:
    // IWorldStorageHandler inner types declare
    // clang-format off
    struct CachedWorldData;
    // clang-format on

    // IWorldStorageHandler inner types define
    enum class DuplicateWorldResult : uchar {
        Ok                    = 0,
        IncorrectWorldId      = 1,
        InsufficientDiskSpace = 2,
        WorldCopyCancelled    = 3,
        UnknownError          = 4,
    };

    enum class ExportWorldResult : uchar {
        Ok               = 0,
        IncorrectWorldId = 1,
        NoFile           = 2,
        ZipError         = 3,
        PremiumContent   = 4,
        EditionMismatch  = 5,
        EditorMismatch   = 6,
        ZipDepthError    = 7,
        UnknownError     = 8,
        Cancelled        = 9,
        NotEnoughSpace   = 10,
    };

    enum class ExportWorldStatus : uchar {
        Idle                     = 0,
        Setup                    = 1,
        SelectingFileDestination = 2,
        Exporting                = 3,
    };

    enum class ReadWorldError : uchar {
        IncorrectWorldId = 0,
        UnexpectedError  = 1,
    };

    enum class StartClearPlayerDataError : int {
        FailedToOpenDatabase = 0,
    };

    enum class WriteWorldError : uchar {
        IncorrectWorldId                        = 0,
        UnableToCreateWorldDirectoryPath        = 1,
        UnableToCreateResourcePackDirectoryPath = 2,
        UnableToCreateBehaviorDirectoryPath     = 3,
        InsufficientDiskSpace                   = 4,
    };

    using ReadWorldResult =
        ::std::variant<::World::IWorldStorageHandler::ReadWorldError, ::World::IWorldStorageHandler::CachedWorldData>;

    struct CachedWorldData {
    public:
        // member variables
        // NOLINTBEGIN
        ::LevelData&    cachedLevelData;
        ::LevelSummary& cachedLevelSummary;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        CachedWorldData& operator=(CachedWorldData const&);
        CachedWorldData();
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IWorldStorageHandler();

    virtual ::std::
        variant<::World::IWorldStorageHandler::ReadWorldError, ::World::IWorldStorageHandler::CachedWorldData>
        readWorld(::World::WorldID const& id) const = 0;

    virtual ::std::optional<::World::IWorldStorageHandler::WriteWorldError> updateOrCreateWorld(
        ::LevelData&                       levelData,
        ::LevelSummary&                    levelSummary,
        ::std::shared_ptr<::LevelSettings> levelSettings
    ) const = 0;

    virtual void deleteWorld(::World::WorldID const& id) = 0;

    virtual void reloadWorld(::World::WorldID const& id) = 0;

    virtual void duplicateWorld(
        ::World::WorldID const&                                                                             worldId,
        ::std::function<void(::World::WorldID const&, ::World::IWorldStorageHandler::DuplicateWorldResult)> onComplete
    ) = 0;

    virtual void exportWorld(
        ::World::WorldID const&                                                 worldId,
        ::World::ExportWorldFlags                                               flags,
        ::std::function<void(::World::IWorldStorageHandler::ExportWorldResult)> onComplete
    ) = 0;

    virtual void exportWorldAsTemplate(
        ::World::WorldID const&                                                 worldId,
        ::World::ExportWorldFlags                                               flags,
        ::std::function<void(::World::IWorldStorageHandler::ExportWorldResult)> onComplete
    ) = 0;

    virtual ::World::IWorldStorageHandler::ExportWorldStatus exportWorldStatus() const = 0;

    virtual void updateWorldIcon(
        ::World::WorldID const&                        worldId,
        ::Core::PathBuffer<::std::string> const&       screenshotPath,
        ::std::string const&                           id,
        ::std::function<void(::World::WorldID const&)> onComplete
    ) = 0;

    virtual void
    resetWorldIcon(::World::WorldID const& worldId, ::std::function<void(::World::WorldID const&)> onComplete) = 0;

    virtual ::Bedrock::Threading::Async<void> clearPlayerData(
        ::World::WorldID const&                                                    worldId,
        ::World::ClearPlayerDataType                                               type,
        ::std::optional<::World::IWorldStorageHandler::StartClearPlayerDataError>& error
    ) = 0;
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
#endif
    // NOLINTEND
};

} // namespace World
