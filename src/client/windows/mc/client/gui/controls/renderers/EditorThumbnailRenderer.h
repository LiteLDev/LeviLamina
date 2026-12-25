#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class ChunkSource;
class IClientInstance;
class ScreenContext;
class StructureTemplate;
class StructureVolumeRenderer;
class UIScene;
class Vec2;
namespace cg { class ImageBuffer; }
// clang-format on

class EditorThumbnailRenderer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::UIScene>                 mUIScene;
    ::std::shared_ptr<::StructureVolumeRenderer> mStructureVolumeRenderer;
    ::std::unique_ptr<::ScreenContext>           mScreenContext;
    ::ll::UntypedStorage<8, 16>                  mTargetImage;
    ::std::unique_ptr<::ChunkSource>             mChunkSource;
    ::std::unique_ptr<::BlockSource>             mBlockSource;
    ::std::string                                mLabel;
    uint64                                       mRenderCounter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorThumbnailRenderer(::IClientInstance& clientInstance);

    MCNAPI ~EditorThumbnailRenderer();

    MCNAPI void _initialize(::IClientInstance& clientInstance);

    MCNAPI void capture(
        uint                                       screenshotWidth,
        uint                                       screenshotHeight,
        ::IClientInstance&                         clientInstance,
        ::StructureTemplate const&                 structure,
        ::std::function<void(::cg::ImageBuffer&&)> callback,
        ::Vec2                                     rotation
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorThumbnailRenderer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::IClientInstance& clientInstance);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
