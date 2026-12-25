#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/ResourceLocation.h"
#include "mc/deps/core/threading/TaskGroup.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
class WorkerPool;
namespace cg { class ImageBuffer; }
namespace mce { class TextureGroup; }
// clang-format on

class AsyncCachedTextureLoader {
public:
    // member variables
    // NOLINTBEGIN
    ::TaskGroup                    mTaskGroup;
    ::std::set<::ResourceLocation> mQueuedImages;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    AsyncCachedTextureLoader(::WorkerPool& workerPool, ::Scheduler& scheduler, ::std::string const& taskGroupName);

    MCNAPI ~AsyncCachedTextureLoader();

    MCNAPI ::cg::ImageBuffer*
    getCachedImageOrLoadAsync(::ResourceLocation const& imageToLoad, ::mce::TextureGroup& textureGroup);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncCachedTextureLoader();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::WorkerPool& workerPool, ::Scheduler& scheduler, ::std::string const& taskGroupName);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
