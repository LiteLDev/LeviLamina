#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/server/commands/CurrentCmdVersion.h"

// auto generated forward declare list
// clang-format off
class ActorAnimationControllerInfo;
#if defined(LL_PLAT_A)
class ActorAnimationControllerPtr;
#endif
class MinEngineVersion;
class ResourceLoadManager;
class ResourcePackManager;
namespace Core { class Path; }
// clang-format on

class ActorAnimationControllerGroup : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    int64 const  mResourceLoadTimeStamp;
    ::std::mutex mActorAnimationControllerLock;
    ::std::unordered_map<::HashedString, ::std::shared_ptr<::ActorAnimationControllerInfo>> mAnimationControllers;
    ::Bedrock::NonOwnerPointer<::ResourceLoadManager>                                       mResourceLoadManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActorAnimationControllerGroup() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorAnimationControllerGroup();

#if defined(LL_PLAT_A)
    MCNAPI ::ActorAnimationControllerPtr getActorAnimationController(::HashedString const& name);
#endif

    MCNAPI ::std::shared_ptr<::ActorAnimationControllerInfo>
    getActorAnimationControllerInfo(::HashedString const& name);

#if !defined(LL_PLAT_A)
    MCNAPI void loadActorAnimationController(
        ::std::string const&      fileData,
        ::Core::Path const&       filenameWithExtension,
        ::MinEngineVersion const& minEngineVersion,
        ::CurrentCmdVersion       packCommandVersion
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void loadActorAnimationController(
        ::std::string const&      fileData,
        ::Core::Path const&       filenameWithExtension,
        ::MinEngineVersion const& minEngineVersion,
        ::CurrentCmdVersion const packCommandVersion
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void loadActorAnimationControllersAsync(
        ::ResourcePackManager&                               resourcePackManager,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager
    );
#endif

    MCNAPI void loadActorAnimationControllersSync(::ResourcePackManager& resourcePackManager);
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
