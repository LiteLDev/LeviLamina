#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/molang/MolangVersion.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class IMinecraftEventing;
class ResourceLoadManager;
class ResourcePackManager;
namespace cereal { struct ReflectionCtx; }
struct BlockCullingData;
#endif
// clang-format on

class BlockCullingGroup : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::std::map<::HashedString, ::BlockCullingData> mBlockCullingDataMap;
    ::IMinecraftEventing&                          mEventing;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~BlockCullingGroup() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit BlockCullingGroup(::IMinecraftEventing& eventing);

    MCNAPI void loadBlockCullingDataAsync(
        ::ResourcePackManager&                               resourcePackManager,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager,
        ::cereal::ReflectionCtx const&                       ctx
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    BlockCullingGroup();
#endif

#if !defined(LL_PLAT_S)
    BlockCullingGroup& operator=(BlockCullingGroup const&);
    BlockCullingGroup();
    BlockCullingGroup(BlockCullingGroup const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::optional<::BlockCullingData> parseBlockCullingData(
        ::std::string_view             fileWithExtension,
        ::std::string const&           fileData,
        ::MolangVersion                molangVersion,
        bool                           isBaseGamePack,
        ::cereal::ReflectionCtx const& ctx
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::IMinecraftEventing& eventing);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
