#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Value.h"

// auto generated forward declare list
// clang-format off
class LayoutManager;
class TaskGroup;
class UIControlFactory;
class VisualTree;
struct CachedScene;
// clang-format on

class CachedScenes {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                        mLowMemoryDevice;
    ::std::unique_ptr<::TaskGroup>                              mDestroyScreenTaskGroup;
    ::std::map<::Json::Value, ::std::unique_ptr<::CachedScene>> mCachedScene;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CachedScenes(
        bool                                                                  lowMemoryDevice,
        ::std::function<::std::unique_ptr<::TaskGroup>(::std::string)> const& taskGroupProvider
    );

    MCNAPI ~CachedScenes();

    MCNAPI void cacheVisualTree(
        ::std::unique_ptr<::VisualTree>       screen,
        ::std::shared_ptr<::UIControlFactory> factory,
        ::std::unique_ptr<::LayoutManager>    layoutManager
    );

#if defined(LL_PLAT_A)
    MCNAPI void clearCache();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CachedScenes();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        bool                                                                  lowMemoryDevice,
        ::std::function<::std::unique_ptr<::TaskGroup>(::std::string)> const& taskGroupProvider
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
