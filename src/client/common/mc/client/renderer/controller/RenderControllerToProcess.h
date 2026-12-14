#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class DataDrivenGeometry;
class RenderController;
// clang-format on

struct RenderControllerToProcess {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::RenderController> mRenderController;
    ::std::weak_ptr<::DataDrivenGeometry> mGeo;
    uint64                                mSortIndex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RenderControllerToProcess(
        ::std::shared_ptr<::RenderController> renderControllerPtr,
        ::std::weak_ptr<::DataDrivenGeometry> geo,
        uint64                                sortIndex
    );
#endif

    MCNAPI ~RenderControllerToProcess();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RenderControllerToProcess(
        ::std::shared_ptr<::RenderController> renderControllerPtr,
        ::std::weak_ptr<::DataDrivenGeometry> geo,
        uint64                                sortIndex
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderControllerToProcess();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::RenderController> renderControllerPtr,
        ::std::weak_ptr<::DataDrivenGeometry> geo,
        uint64                                sortIndex
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
