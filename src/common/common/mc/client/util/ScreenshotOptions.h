#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/client/util/ScreenshotPostProcessFilter.h"
#include "mc/deps/core/file/PathBuffer.h"
#endif

struct ScreenshotOptions {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    bool                              mCropToRatio;
    int                               mWidthRatio;
    int                               mHeightRatio;
    uint                              mMaxWidth;
    uint                              mMaxHeight;
    bool                              mRestrictScreenshotSize;
    bool                              mApplySquareFrame;
    ::Core::PathBuffer<::std::string> mRequestedFileName;
    ::Core::PathBuffer<::std::string> mRequestedFilePath;
    ::Core::PathBuffer<::std::string> mRequestedExtension;
    bool                              mReplaceImage;
    bool                              mUseScreenshotsFolder;
    bool                              mHideUI;
    bool                              mLogRequest;
    bool                              mWriteScreenshotToFile;
    bool                              mIsSavegameScreenshot;
    ::Core::PathBuffer<::std::string> mOutFileName;
    ::Core::PathBuffer<::std::string> mOutFileDir;
    ::Core::PathBuffer<::std::string> mOutExtension;
    ::ScreenshotPostProcessFilter     mPostProcessFilter;
    ::Core::PathBuffer<::std::string> mScreenshotBorderResourcePath;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ScreenshotOptions(::ScreenshotOptions const&);

    MCNAPI ~ScreenshotOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ScreenshotOptions& operator=(ScreenshotOptions const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::ScreenshotOptions const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
