#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/world/IWorldStorageHandler.h"
#endif
#include "mc/client/world/TransferResult.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class FileArchiver;
class ILevelListCache;
class IMinecraftEventing;
#if defined(LL_PLAT_C)
namespace World { class IWorldStorageHandler; }
#endif
#if defined(LL_PLAT_A)
namespace World { struct WorldID; }
#endif
// clang-format on

namespace World {

class WorldTransferer {
public:
    // member variables
    // NOLINTBEGIN
    bool                                          mIsEditorModeEnabled;
    ::Bedrock::NotNullNonOwnerPtr<::FileArchiver> mFileArchiver;
    ::ILevelListCache&                            mLevelListCache;
    ::IMinecraftEventing&                         mEventing;
    ::World::IWorldStorageHandler&                mWorldStorageHandler;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _importWorldWindows(::std::function<void(::World::TransferResult)> onImportComplete);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void backupWorld(
        ::World::WorldID const& worldID,
        ::std::function<void(::World::WorldID const&, ::World::IWorldStorageHandler::DuplicateWorldResult)>
            onBackupComplete
    );
#endif

    MCNAPI float getProgress();

    MCNAPI void importWorld(::std::function<void(::World::TransferResult)> onImportComplete);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldTransferer(
        ::ILevelListCache&,
        ::Bedrock::NotNullNonOwnerPtr<::FileArchiver>,
        ::IMinecraftEventing&,
        ::World::IWorldStorageHandler&,
        bool
    );

    ~WorldTransferer() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldTransferer& operator=(WorldTransferer const&);
    WorldTransferer();
    // NOLINTEND
};

} // namespace World
