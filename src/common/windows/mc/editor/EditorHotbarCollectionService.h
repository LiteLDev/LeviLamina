#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/editor/EditorHotbarCollectionServiceProvider.h"
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/PayloadStoreHelper.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Editor { class HotbarCollectionBase; }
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
namespace Editor::Network { class HotbarCollectionActiveCollectionChangedPayload; }
namespace Editor::Network { class HotbarCollectionChangedPayload; }
namespace Editor::Network { class HotbarCollectionRemovedPayload; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class EditorHotbarCollectionService : public ::Editor::Services::IEditorService,
                                      public ::Editor::Services::EditorHotbarCollectionServiceProvider,
                                      public ::Editor::Services::PayloadStoreHelper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk839853;
    ::ll::UntypedStorage<8, 16> mUnke7eb29;
    ::ll::UntypedStorage<8, 16> mUnkcf1fd5;
    ::ll::UntypedStorage<8, 24> mUnk3d2130;
    ::ll::UntypedStorage<8, 48> mUnk4a16b2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorHotbarCollectionService() /*override*/ = default;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual bool hasCollectionWithId(::HashedString const&) const /*override*/;

    virtual ::WeakRef<::Editor::HotbarCollectionBase> getCollection(::HashedString const&) const /*override*/;

    virtual ::std::vector<::HashedString> getAllCollectionIds() const /*override*/;

    virtual ::WeakRef<::Editor::HotbarCollectionBase> getActiveCollection() const /*override*/;

    virtual ::Scripting::Result_deprecated<::Bedrock::PubSub::Subscription> registerHotbarCollectionEventListener(
        ::HashedString const&,
        ::std::function<void(::std::variant<
                             ::Editor::EditorHotbarCollectionEventActiveHotbarChanged,
                             ::Editor::EditorHotbarCollectionEventHotbarUpdated,
                             ::Editor::EditorHotbarCollectionEventHotbarRemoved,
                             ::Editor::EditorHotbarCollectionEventHotbarDisplayNameChanged,
                             ::Editor::EditorHotbarCollectionEventHotbarElementDisplayNameChanged,
                             ::Editor::EditorHotbarCollectionEventElementUpdated,
                             ::Editor::EditorHotbarCollectionEventSelectedIndexChanged> const&)>
    ) /*override*/;

    virtual bool isServerSide() const = 0;

    virtual void _handleHotbarCollectionChangedPayload(::Editor::Network::HotbarCollectionChangedPayload const&) = 0;

    virtual void _handleHotbarCollectionRemovedPayload(::Editor::Network::HotbarCollectionRemovedPayload const&) = 0;

    virtual void _handleHotbarCollectionActiveCollectionChangedPayload(
        ::Editor::Network::HotbarCollectionActiveCollectionChangedPayload const&
    ) = 0;

    virtual void _handleHotbarCollectionServiceEvent(
        ::std::variant<
            ::Editor::EditorHotbarCollectionEventActiveCollectionChanged,
            ::Editor::EditorHotbarCollectionEventCollectionUpdated,
            ::Editor::EditorHotbarCollectionEventCollectionRemoved> const&
    ) = 0;

    virtual void _handleHotbarCollectionEvent(
        ::std::variant<
            ::Editor::EditorHotbarCollectionEventActiveHotbarChanged,
            ::Editor::EditorHotbarCollectionEventHotbarUpdated,
            ::Editor::EditorHotbarCollectionEventHotbarRemoved,
            ::Editor::EditorHotbarCollectionEventHotbarDisplayNameChanged,
            ::Editor::EditorHotbarCollectionEventHotbarElementDisplayNameChanged,
            ::Editor::EditorHotbarCollectionEventElementUpdated,
            ::Editor::EditorHotbarCollectionEventSelectedIndexChanged> const&
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EditorHotbarCollectionService(::Editor::ServiceProviderCollection&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorHotbarCollectionService& operator=(EditorHotbarCollectionService const&);
    EditorHotbarCollectionService();
    EditorHotbarCollectionService(EditorHotbarCollectionService const&);
    // NOLINTEND
};

} // namespace Editor::Services
