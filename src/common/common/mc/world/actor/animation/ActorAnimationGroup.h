#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if !defined(LL_PLAT_S)
#include "mc/server/commands/CurrentCmdVersion.h"
#endif

// auto generated forward declare list
// clang-format off
class ActorAnimationInfo;
class ActorSkeletalAnimationPtr;
#if !defined(LL_PLAT_S)
class MinEngineVersion;
class PackStats;
#endif
class ResourceLoadManager;
class ResourcePackManager;
#if !defined(LL_PLAT_S)
namespace Core { class Path; }
#endif
// clang-format on

class ActorAnimationGroup : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    int64 const                                                                   mResourceLoadTimeStamp;
    ::std::unordered_map<::HashedString, ::std::shared_ptr<::ActorAnimationInfo>> mAnimations;
    ::std::mutex                                                                  mActorAnimationMutex;
    ::Bedrock::NonOwnerPointer<::ResourceLoadManager>                             mResourceLoadManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActorAnimationGroup() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorAnimationGroup();

    MCNAPI ::ActorSkeletalAnimationPtr getActorAnimation(::HashedString const& name);

    MCNAPI ::std::shared_ptr<::ActorAnimationInfo> getActorAnimationInfo(::HashedString const& name);

#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<::HashedString, ::std::shared_ptr<::ActorAnimationInfo>> const& getAnimations() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void loadActorAnimation(
        ::std::string const&      fileData,
        ::Core::Path const&       filenameWithExtension,
        ::PackStats&              stats,
        ::MinEngineVersion const& minEngineVersion,
        ::CurrentCmdVersion       packCommandVersion,
        bool                      isPersonaPack,
        ::std::string const&      personaPieceId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void loadActorAnimation(
        ::std::string const&      fileData,
        ::Core::Path const&       filenameWithExtension,
        ::PackStats&              stats,
        ::MinEngineVersion const& minEngineVersion,
        ::CurrentCmdVersion const packCommandVersion,
        bool                      isPersonaPack,
        ::std::string const&      personaPieceId
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void loadActorAnimationsAsync(
        ::ResourcePackManager&                               resourcePackManager,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager
    );
#endif

    MCNAPI void loadActorAnimationsSync(::ResourcePackManager& resourcePackManager);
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
