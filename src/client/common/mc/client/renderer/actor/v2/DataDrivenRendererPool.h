#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/v2/DataDrivenRendererResources.h"
#include "mc/client/renderer/actor/v2/RenderControllerResources.h"

// auto generated forward declare list
// clang-format off
struct BakedDataDrivenRenderData;
struct BakedDataDrivenRenderDataInfrequentAccess;
struct BakedRenderControllerPartVisibilityData;
struct BakedRenderControllerUniformData;
struct BakedResourceExtendedOffsets;
struct BakedResourceOffsets;
struct DataDrivenRenderCounts;
// clang-format on

struct DataDrivenRendererPool {
public:
    // member variables
    // NOLINTBEGIN
    ::RenderControllerResources                                mRenderControllerResources;
    ::DataDrivenRendererResources                              mDataDrivenRendererResources;
    ::std::vector<::BakedDataDrivenRenderData>                 mDataDrivenRenderers;
    ::std::vector<::BakedDataDrivenRenderDataInfrequentAccess> mDataDrivenRenderersInfrequentData;
    ::std::vector<::DataDrivenRenderCounts>                    mDataDrivenRendererCounts;
    ::std::vector<::BakedResourceOffsets>                      mRenderControllerResourceOffsets;
    ::std::vector<::BakedResourceExtendedOffsets>              mRenderControllerResourceExtendedOffsets;
    ::std::vector<::BakedRenderControllerUniformData>          mRenderControllerUniformData;
    ::std::vector<::BakedRenderControllerPartVisibilityData>   mRenderControllerPartVisibility;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DataDrivenRendererPool(::DataDrivenRendererPool&&);

    MCNAPI ~DataDrivenRendererPool();

#if defined(LL_PLAT_C)
    MCNAPI ::DataDrivenRendererPool& operator=(::DataDrivenRendererPool const&);
#endif

    MCNAPI ::DataDrivenRendererPool& operator=(::DataDrivenRendererPool&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    DataDrivenRendererPool();
    DataDrivenRendererPool(DataDrivenRendererPool const&);
#endif

#if defined(LL_PLAT_A)
    DataDrivenRendererPool& operator=(DataDrivenRendererPool const&);
    DataDrivenRendererPool();
    DataDrivenRendererPool(DataDrivenRendererPool const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::DataDrivenRendererPool&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
