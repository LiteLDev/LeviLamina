#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IAppPlatform;
namespace World { class IWorldCloudSyncer; }
// clang-format on

namespace World {

struct WorldSystemModulePlatformDependencies {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::IAppPlatform> const& mAppPlatform;
    ::std::unique_ptr<::World::IWorldCloudSyncer>&&   mWorldSync;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    WorldSystemModulePlatformDependencies& operator=(WorldSystemModulePlatformDependencies const&);
    WorldSystemModulePlatformDependencies();
#endif
    // NOLINTEND
};

} // namespace World
