#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class AppConfigs;
class IContentKeyProvider;
class ILevelListCache;
class IMinecraftEventing;
class IOptionRegistry;
class IResourcePackRepository;
class IWorldTemplateManager;
class LevelStorageSource;
class ResourcePackManager;
class TaskGroup;
// clang-format on

namespace LocalServerLauncher {

struct GameDependencies {
public:
    // member variables
    // NOLINTBEGIN
    ::TaskGroup&                                                 mTaskGroup;
    ::ILevelListCache&                                           mLevelListCache;
    ::LevelStorageSource const&                                  mLevelStorageSource;
    ::Bedrock::NotNullNonOwnerPtr<::IWorldTemplateManager const> mWorldTemplateManager;
    ::IMinecraftEventing&                                        mEventing;
    ::ResourcePackManager&                                       mClientResourcePackManager;
    ::ResourcePackManager&                                       mServerResourcePackManager;
    ::IResourcePackRepository&                                   mResourcePackRepository;
    ::IOptionRegistry&                                           mPrimaryUserOptions;
    ::IContentKeyProvider const&                                 mKeyProvider;
    ::AppConfigs const&                                          mAppConfigs;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    GameDependencies& operator=(GameDependencies const&);
    GameDependencies();
#endif
    // NOLINTEND
};

} // namespace LocalServerLauncher
