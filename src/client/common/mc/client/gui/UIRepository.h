#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/UITextureInfoPtr.h"
#include "mc/client/gui/interface/IUIRepository.h"
#include "mc/deps/core/resource/ResourceLocation.h"

// auto generated forward declare list
// clang-format off
class ResourceLoader;
class UITextureInfo;
// clang-format on

class UIRepository : public ::IUIRepository {
public:
    // member variables
    // NOLINTBEGIN
    ::std::map<::ResourceLocation, ::UITextureInfo> mLoadedUITextureInfo;
    ::ResourceLoader&                               mResourceLoader;
    ::std::unordered_set<::UITextureInfoPtr*>       mRegisteredPtrs;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UIRepository() /*override*/;

    virtual void clearLoadedUITextureInfo() /*override*/;

    virtual void reloadGroup() /*override*/;

    virtual void addRef(::UITextureInfoPtr& ptr) /*override*/;

    virtual void removeRef(::UITextureInfoPtr& ptr) /*override*/;

    virtual ::UITextureInfoPtr
    getUITextureInfoPtr(::ResourceLocation const& resourceLocation, bool forceReload) /*override*/;

    virtual ::UITextureInfo*
    getUITextureInfo(::ResourceLocation const& resourceLocation, bool forceReload, bool loadIfNeeded) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit UIRepository(::ResourceLoader& resourceLoader);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UIRepository& operator=(UIRepository const&);
    UIRepository();
    UIRepository(UIRepository const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ResourceLoader& resourceLoader);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $clearLoadedUITextureInfo();

    MCNAPI void $reloadGroup();

    MCNAPI void $addRef(::UITextureInfoPtr& ptr);

    MCNAPI void $removeRef(::UITextureInfoPtr& ptr);

    MCNAPI ::UITextureInfoPtr $getUITextureInfoPtr(::ResourceLocation const& resourceLocation, bool forceReload);

    MCNAPI ::UITextureInfo*
    $getUITextureInfo(::ResourceLocation const& resourceLocation, bool forceReload, bool loadIfNeeded);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
