#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class DataDrivenRendererRegistry;
class MinecraftGameplayGraphicsResources;
namespace mce { struct BufferResourceService; }
// clang-format on

struct DataDrivenRendererPreprocessingContext {
public:
    // member variables
    // NOLINTBEGIN
    ::std::reference_wrapper<::DataDrivenRendererRegistry>         mResources;
    ::ll::UntypedStorage<8, 8>                                     mTargetPool;
    ::std::weak_ptr<::mce::BufferResourceService>                  mBufferResourceService;
    ::std::reference_wrapper<::MinecraftGameplayGraphicsResources> mMinecraftGameplayGraphicsResources;
    // NOLINTEND
};
