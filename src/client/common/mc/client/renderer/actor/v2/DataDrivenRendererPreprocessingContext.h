#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/v2/ddrv2/PoolHandle.h"

// auto generated forward declare list
// clang-format off
class DataDrivenRendererRegistry;
class MinecraftGameplayGraphicsResources;
namespace mce { struct BufferResourceService; }
struct DataDrivenRendererPool;
// clang-format on

struct DataDrivenRendererPreprocessingContext {
public:
    // member variables
    // NOLINTBEGIN
    ::std::reference_wrapper<::DataDrivenRendererRegistry>         mResources;
    ::ddrv2::PoolHandle<::DataDrivenRendererPool>                  mTargetPool;
    ::std::weak_ptr<::mce::BufferResourceService>                  mBufferResourceService;
    ::std::reference_wrapper<::MinecraftGameplayGraphicsResources> mMinecraftGameplayGraphicsResources;
    // NOLINTEND
};
