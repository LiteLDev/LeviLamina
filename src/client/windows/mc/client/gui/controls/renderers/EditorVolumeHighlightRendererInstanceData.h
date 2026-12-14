#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/chunks/RenderChunkSorter.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class RenderChunkBuilder;
class RenderChunkInstanced;
class RenderChunkSorterSharedInfo;
// clang-format on

class EditorVolumeHighlightRendererInstanceData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::RenderChunkBuilder>                                     mChunkBuilder;
    ::std::unordered_map<::BlockPos, ::std::unique_ptr<::RenderChunkInstanced>> mRenderChunkInstances;
    ::std::shared_ptr<::RenderChunkSorterSharedInfo>                            mSharedSortInfo;
    ::RenderChunkSorter                                                         mChunkSorter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorVolumeHighlightRendererInstanceData();

    MCNAPI ~EditorVolumeHighlightRendererInstanceData();

    MCNAPI void reset();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
