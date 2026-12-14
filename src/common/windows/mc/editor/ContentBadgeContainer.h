#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/editor/IContentBadgeContainer.h"
#include "mc/editor/datastore/EventType.h"
#include "mc/editor/datastore/container/Container.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Bedrock::PubSub { class Subscription; }
namespace Editor::DataStore { class PayloadEventDispatcher; }
namespace Editor::DataStore { struct PayloadDescription; }
#if defined(LL_PLAT_C)
namespace Editor::Services { class PersistenceGroup; }
#endif
namespace Editor::Services { class PersistenceItem; }
namespace Json { class Value; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::DataStore {

class ContentBadgeContainer : public ::Editor::DataStore::Container,
                              public ::Editor::DataStore::IContentBadgeContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk59dc3c;
    ::ll::UntypedStorage<8, 48> mUnkcb04de;
    ::ll::UntypedStorage<1, 1>  mUnk134b97;
    ::ll::UntypedStorage<8, 16> mUnkf74996;
    ::ll::UntypedStorage<8, 16> mUnk169845;
    ::ll::UntypedStorage<8, 16> mUnk220a89;
    ::ll::UntypedStorage<8, 16> mUnkb85cf7;
    ::ll::UntypedStorage<1, 1>  mUnkf03352;
    ::ll::UntypedStorage<8, 64> mUnk5f2394;
    ::ll::UntypedStorage<8, 64> mUnk8db095;
    ::ll::UntypedStorage<8, 64> mUnkcec162;
    ::ll::UntypedStorage<8, 64> mUnkba5671;
    ::ll::UntypedStorage<8, 64> mUnk20b0c8;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContentBadgeContainer() /*override*/;

    virtual ::Editor::DataStore::IContentBadgeContainer::Config const& getConfig() const /*override*/;

    virtual ::Scripting::Result_deprecated<void> setSuppressNewBadges(bool shouldSuppress) /*override*/;

    virtual ::Scripting::Result_deprecated<void> clearBadge(::HashedString const& id) /*override*/;

    virtual ::Scripting::Result_deprecated<void> clearAllRegisteredBadges() /*override*/;

    virtual ::Scripting::Result_deprecated<void> restoreAllRegisteredBadges() /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onVisibleBadgesChanged(::std::function<void(::std::unordered_set<::HashedString> const&)> callback) /*override*/;

    virtual ::Bedrock::PubSub::Subscription onConfigChanged(
        ::std::function<void(::Editor::DataStore::IContentBadgeContainer::Config const&)> callback
    ) /*override*/;

    virtual ::std::unordered_set<::HashedString> const& getVisibleBadges() /*override*/;

    virtual void clear() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ContentBadgeContainer(::Editor::DataStore::PayloadEventDispatcher& dispatcher, bool isServer);

    MCNAPI void _onContentBadgeRegistered(::HashedString id, int iteration);

    MCNAPI ::Scripting::Result_deprecated<void> _saveBadgesToItem(
        ::WeakRef<::Editor::Services::PersistenceItem> const& itemRef,
        ::std::unordered_map<::HashedString, int> const&      badges
    );

    MCNAPI ::Scripting::Result_deprecated<void> handleDataEvent(
        ::Editor::DataStore::EventType                 eventType,
        ::Json::Value const&                           payload,
        ::Editor::DataStore::PayloadDescription const& desc
    );

#if defined(LL_PLAT_C)
    MCNAPI void initialize(
        ::WeakRef<::Editor::Services::PersistenceGroup> persistence,
        ::std::unordered_map<::HashedString, int>       defaultBadges,
        bool                                            ignoreEditorBadges
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContentBadgeContainer& operator=(ContentBadgeContainer const&);
    ContentBadgeContainer();
    ContentBadgeContainer(ContentBadgeContainer const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindTypes(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> TAG_DATA();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::DataStore::PayloadEventDispatcher& dispatcher, bool isServer);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Editor::DataStore::IContentBadgeContainer::Config const& $getConfig() const;

    MCNAPI ::Scripting::Result_deprecated<void> $setSuppressNewBadges(bool shouldSuppress);

    MCNAPI ::Scripting::Result_deprecated<void> $clearBadge(::HashedString const& id);

    MCNAPI ::Scripting::Result_deprecated<void> $clearAllRegisteredBadges();

    MCNAPI ::Scripting::Result_deprecated<void> $restoreAllRegisteredBadges();

    MCNAPI ::Bedrock::PubSub::Subscription
    $onVisibleBadgesChanged(::std::function<void(::std::unordered_set<::HashedString> const&)> callback);

    MCNAPI ::Bedrock::PubSub::Subscription
    $onConfigChanged(::std::function<void(::Editor::DataStore::IContentBadgeContainer::Config const&)> callback);

    MCNAPI ::std::unordered_set<::HashedString> const& $getVisibleBadges();

    MCNAPI void $clear();
    // NOLINTEND
};

} // namespace Editor::DataStore
