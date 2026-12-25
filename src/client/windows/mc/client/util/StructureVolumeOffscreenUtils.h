#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class IClientInstance;
class ScreenContext;
class StructureVolumeRenderer;
class UIScene;
namespace dragon { class ResolvedImageResource; }
namespace mce { template <typename T0> class ClientResourcePointer; }
namespace mce::StructureVolumeOffscreenUtils { struct StructureVolumeCaptureRequestInfo; }
// clang-format on

namespace mce::StructureVolumeOffscreenUtils {

// functions
// NOLINTBEGIN
MCNAPI ::mce::ClientResourcePointer<::dragon::ResolvedImageResource> captureThumbnailAsync(
    uint                                                                    width,
    uint                                                                    height,
    ::std::shared_ptr<::StructureVolumeRenderer>                            structureVolumeRenderer,
    ::ScreenContext&                                                        screenContext,
    ::IClientInstance&                                                      client,
    ::UIScene&                                                              scene,
    ::BlockSource&                                                          region,
    ::mce::StructureVolumeOffscreenUtils::StructureVolumeCaptureRequestInfo requestInfo
);
// NOLINTEND

} // namespace mce::StructureVolumeOffscreenUtils
