#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class MinEngineVersion;
class RenderControllerInfo;
#if defined(LL_PLAT_A)
class RenderControllerPtr;
#endif
class ResourceLoadManager;
class ResourcePackManager;
// clang-format on

class RenderControllerGroup : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                       mUnkb8423f;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 64)>                   mUnk431bf9;
    ::ll::UntypedStorage<LL_PLATVAL_SC(4, 8), LL_PLATVAL_SC(40, 80)> mUnk733d61;
    ::ll::UntypedStorage<8, 24>                                      mUnk5d7874;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RenderControllerGroup() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RenderControllerGroup();

#if defined(LL_PLAT_A)
    MCNAPI ::RenderControllerPtr getRenderController(::HashedString const& name);
#endif

    MCNAPI ::std::shared_ptr<::RenderControllerInfo> getRenderControllerInfo(::HashedString const& name);

    MCNAPI void loadRenderController(
        ::std::string&&           fileData,
        ::MinEngineVersion const& minEngineVersion,
        ::std::string const&      filenameWithExtension
    );

    MCNAPI void loadRenderControllers(
        ::ResourcePackManager&                               resourcePackManager,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderControllerGroup& operator=(RenderControllerGroup const&);
    RenderControllerGroup(RenderControllerGroup const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
