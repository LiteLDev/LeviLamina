#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/pub_sub/Connector.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/core/utility/pub_sub/detail/DispatchingPublisherBase.h"
#include "mc/deps/core/utility/pub_sub/detail/ThreadingPublisherBase.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/editor/EditorHotbarCollectionService.h"
#include "mc/editor/EditorHotbarCollectionServiceProvider.h"
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/PayloadStoreHelper.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub::Detail { template <typename T0, auto T1> class SubscriptionBody; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct EditorHotbarCollectionEventActiveCollectionChanged; }
namespace Editor { struct EditorHotbarCollectionEventActiveHotbarChanged; }
namespace Editor { struct EditorHotbarCollectionEventCollectionRemoved; }
namespace Editor { struct EditorHotbarCollectionEventCollectionUpdated; }
namespace Editor { struct EditorHotbarCollectionEventElementUpdated; }
namespace Editor { struct EditorHotbarCollectionEventHotbarDisplayNameChanged; }
namespace Editor { struct EditorHotbarCollectionEventHotbarElementDisplayNameChanged; }
namespace Editor { struct EditorHotbarCollectionEventHotbarRemoved; }
namespace Editor { struct EditorHotbarCollectionEventHotbarUpdated; }
namespace Editor { struct EditorHotbarCollectionEventSelectedIndexChanged; }
namespace Editor { struct HotbarCollectionSnapshot; }
namespace Editor::Network { class HotbarCollectionActiveCollectionChangedPayload; }
namespace Editor::Network { class HotbarCollectionChangedPayload; }
namespace Editor::Network { class HotbarCollectionRemovedPayload; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class ServerHotbarCollectionService : public ::Editor::Services::EditorHotbarCollectionService {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk50cb90;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerHotbarCollectionService() /*override*/ = default;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::Scripting::Result_deprecated<void>
    addOrReplaceCollection(::Editor::HotbarCollectionSnapshot const&) /*override*/;

    virtual ::Scripting::Result_deprecated<void> removeCollection(::HashedString const&) /*override*/;

    virtual ::Scripting::Result_deprecated<void> setActiveCollection(::HashedString const&) /*override*/;

    virtual bool isServerSide() const /*override*/;

    virtual void
    _handleHotbarCollectionChangedPayload(::Editor::Network::HotbarCollectionChangedPayload const&) /*override*/;

    virtual void
    _handleHotbarCollectionRemovedPayload(::Editor::Network::HotbarCollectionRemovedPayload const&) /*override*/;

    virtual void _handleHotbarCollectionActiveCollectionChangedPayload(
        ::Editor::Network::HotbarCollectionActiveCollectionChangedPayload const&
    ) /*override*/;

    virtual void _handleHotbarCollectionServiceEvent(
        ::std::variant<
            ::Editor::EditorHotbarCollectionEventActiveCollectionChanged,
            ::Editor::EditorHotbarCollectionEventCollectionUpdated,
            ::Editor::EditorHotbarCollectionEventCollectionRemoved> const&
    ) /*override*/;

    virtual void _handleHotbarCollectionEvent(
        ::std::variant<
            ::Editor::EditorHotbarCollectionEventActiveHotbarChanged,
            ::Editor::EditorHotbarCollectionEventHotbarUpdated,
            ::Editor::EditorHotbarCollectionEventHotbarRemoved,
            ::Editor::EditorHotbarCollectionEventHotbarDisplayNameChanged,
            ::Editor::EditorHotbarCollectionEventHotbarElementDisplayNameChanged,
            ::Editor::EditorHotbarCollectionEventElementUpdated,
            ::Editor::EditorHotbarCollectionEventSelectedIndexChanged> const&
    ) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ServerHotbarCollectionService(::Editor::ServiceProviderCollection&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerHotbarCollectionService& operator=(ServerHotbarCollectionService const&);
    ServerHotbarCollectionService();
    ServerHotbarCollectionService(ServerHotbarCollectionService const&);
    // NOLINTEND
};

} // namespace Editor::Services
