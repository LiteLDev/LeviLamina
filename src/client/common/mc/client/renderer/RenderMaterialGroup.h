#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/AppPlatformListener.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/file/PathBuffer.h"
#endif
#include "mc/deps/core/renderer/RenderMaterialGroupBase.h"
#include "mc/deps/core/resource/PackIdVersion.h"
#include "mc/deps/core/resource/PackType.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/resource/ResourceFileSystem.h"
#endif
#include "mc/deps/core/resource/ResourceLocation.h"
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/deps/core/sem_ver/SemVersionBase.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/string/StaticOptimizedString.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/platform/UUID.h"

// auto generated forward declare list
// clang-format off
class ResourceLoadManager;
class ResourcePackManager;
#if defined(LL_PLAT_A)
namespace mce { class MaterialPtr; }
#endif
namespace mce { class RenderMaterialInfo; }
namespace mce { class ShaderGroup; }
// clang-format on

namespace mce {

class RenderMaterialGroup : public ::AppPlatformListener, public ::mce::RenderMaterialGroupBase {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::std::shared_ptr<::mce::RenderMaterialInfo>> mMaterials;
    ::std::map<::std::string, ::std::vector<::PackIdVersion>>                          mLoadedMaterialFiles;
    ::ResourceLocation                                                                 mBoundList;
    ::std::mutex                                                                       mAsyncLoadLock;
    ::std::atomic<bool>                                                                mRestartAsyncLoad;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 64)>                                     mSamplerGroupCache;
    ::ResourcePackManager*                                                             mResourcePackManager;
    ::Bedrock::NonOwnerPointer<::ResourceLoadManager>                                  mResourceLoadManager;
    ::Bedrock::NonOwnerPointer<::mce::ShaderGroup>                                     mShaderGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onAppResumed() /*override*/;

    virtual ::std::shared_ptr<::mce::RenderMaterialInfo> getMaterialInfo(::HashedString const& name) /*override*/;

    virtual void clearMaterial(::HashedString const& name) /*override*/;

    virtual ~RenderMaterialGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI RenderMaterialGroup();
#endif

    MCNAPI bool
    _loadList(::Bedrock::NonOwnerPointer<::mce::ShaderGroup> shaderGroup, ::ResourcePackManager& resourcePackManager);

#if defined(LL_PLAT_A)
    MCNAPI ::mce::MaterialPtr getMaterial(::HashedString const& name);

    MCNAPI ::std::unordered_map<::HashedString, ::std::shared_ptr<::mce::RenderMaterialInfo>> const&
    getMaterialMap() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    bool loadList(
        ::Bedrock::NonOwnerPointer<::mce::ShaderGroup>       shaderGroup,
        ::ResourceLocation const&                            listPath,
        ::ResourcePackManager&                               resourcePacks,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager,
        bool                                                 cleanReload
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI) void reset();

#if defined(LL_PLAT_A)
    MCNAPI void setShaderGroup(::Bedrock::NonOwnerPointer<::mce::ShaderGroup> const& shaderGroup);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    RenderMaterialGroup() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void resetAll();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) static ::mce::RenderMaterialGroup& common();

    LL_PLATVAL_SC(MCNAPI, MCAPI) static ::mce::RenderMaterialGroup& switchable();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI void* $constructor();
#endif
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
    MCNAPI void $onAppResumed();

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::shared_ptr<::mce::RenderMaterialInfo> $getMaterialInfo(
        ::HashedString const& name
    );

    MCNAPI void $clearMaterial(::HashedString const& name);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForRenderMaterialGroupBase();
#endif
    // NOLINTEND
};

} // namespace mce

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if defined(LL_PLAT_C)
LL_VIRTUAL_THIS_BASE(::mce::RenderMaterialGroup, $getMaterialInfo, ::std::shared_ptr<::mce::RenderMaterialInfo>(::HashedString const&), ::mce::RenderMaterialGroupBase);
#endif
// clang-format on
// NOLINTEND
