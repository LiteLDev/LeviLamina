#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CommandManager;
class IActorManagerConnector;
class IDeregisterTagsFromActorProxy;
// clang-format on

class TagCacheManager {
public:
    // TagCacheManager inner types define
    using TagCache = ::std::unordered_map<::HashedString, uint>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, uint>               mTagCache;
    ::Bedrock::NonOwnerPointer<::CommandManager> const       mCommandManager;
    ::std::unique_ptr<::IDeregisterTagsFromActorProxy> const mDeregisterTagsFromActorProxy;
    ::Bedrock::PubSub::Subscription                          mOnRemoveActorEntityReferences;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TagCacheManager(
        ::Bedrock::NonOwnerPointer<::CommandManager>       commandManager,
        ::std::unique_ptr<::IDeregisterTagsFromActorProxy> deregisterTagsFromActorProxy
    );

    MCNAPI void _deregisterTagsFromActor(::Actor& actor);

    MCNAPI void decrementTagCache(::std::string const& tag);

    MCNAPI void incrementTagCache(::std::string const& tag);

    MCNAPI void initialize(::IActorManagerConnector& actorManagerConnector);

#if defined(LL_PLAT_A)
    MCNAPI ~TagCacheManager();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TagCacheManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NonOwnerPointer<::CommandManager>       commandManager,
        ::std::unique_ptr<::IDeregisterTagsFromActorProxy> deregisterTagsFromActorProxy
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
