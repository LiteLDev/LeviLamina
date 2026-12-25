#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/editor/IEditorPlayer.h"
#include "mc/editor/serviceproviders/EditorPlayerServiceProvider.h"
#include "mc/editor/services/EditorServiceList.h"
#include "mc/world/events/EventListenerDispatcher.h"
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class Player;
class PlayerEventCoordinator;
class PlayerEventListener;
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct EditorInitParams; }
namespace Scripting { template <typename T0> class Result_deprecated; }
struct DimensionType;
struct PlayerDimensionChangeAfterEvent;
template <typename T0> class optional_ref;
// clang-format on

namespace Editor {

class EditorPlayerCommon : public ::Editor::IEditorPlayer,
                           public ::Editor::EditorPlayerServiceProvider,
                           public ::Editor::Services::EditorServiceList,
                           public ::EventListenerDispatcher<::PlayerEventListener> {
public:
    // EditorPlayerCommon inner types define
    using DimensionChangePublisher = ::Bedrock::PubSub::
        Publisher<void(::DimensionType, ::DimensionType), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>;

    using InitializationStatePublisher = ::Bedrock::PubSub::Publisher<
        void(::Editor::IEditorPlayer::InitializationState, ::Editor::IEditorPlayer::InitializationState),
        ::Bedrock::PubSub::ThreadModel::SingleThreaded,
        0>;

    using TickPublisher = ::Bedrock::PubSub::
        Publisher<void(::Editor::ServiceProviderCollection&), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk2dfb7d;
    ::ll::UntypedStorage<8, 48> mUnke2d50f;
    ::ll::UntypedStorage<8, 48> mUnk660b77;
    ::ll::UntypedStorage<8, 48> mUnk23c4e7;
    ::ll::UntypedStorage<8, 24> mUnk641d9c;
    ::ll::UntypedStorage<4, 4>  mUnk7d953a;
    ::ll::UntypedStorage<8, 8>  mUnk33b18d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorPlayerCommon() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::Scripting::Result_deprecated<void> start() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual bool canStart() const /*override*/;

    virtual bool isStarted() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription registerInitializationStateChanged(
        ::std::function<
            void(::Editor::IEditorPlayer::InitializationState, ::Editor::IEditorPlayer::InitializationState)> fn
    ) /*override*/;

    virtual ::Editor::ServiceProviderCollection& getServiceProviders() /*override*/;

    virtual ::Scripting::Result_deprecated<::Bedrock::PubSub::Subscription>
    registerTickSubscriber(::std::function<void(::Editor::ServiceProviderCollection&)> fnTick) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    registerDimensionChange(::std::function<void(::DimensionType, ::DimensionType)> fn) /*override*/;

    virtual ::Player* getPlayer() const /*override*/;

    virtual ::optional_ref<::PlayerEventCoordinator> getPlayerEventCoordinator() = 0;

    virtual ::EventResult onPlayerTick(::Player& player) /*override*/;

    virtual ::EventResult onEvent(::PlayerDimensionChangeAfterEvent const& evt) /*override*/;

    virtual void _onTick() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorPlayerCommon(::Player& player, ::gsl::not_null<::Editor::EditorInitParams*> initParams);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorPlayerCommon& operator=(EditorPlayerCommon const&);
    EditorPlayerCommon();
    EditorPlayerCommon(EditorPlayerCommon const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Player& player, ::gsl::not_null<::Editor::EditorInitParams*> initParams);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $ready();

    MCNAPI ::Scripting::Result_deprecated<void> $start();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI bool $canStart() const;

    MCNAPI bool $isStarted() const;

    MCNAPI ::Bedrock::PubSub::Subscription $registerInitializationStateChanged(
        ::std::function<
            void(::Editor::IEditorPlayer::InitializationState, ::Editor::IEditorPlayer::InitializationState)> fn
    );

    MCNAPI ::Editor::ServiceProviderCollection& $getServiceProviders();

    MCNAPI ::Scripting::Result_deprecated<::Bedrock::PubSub::Subscription>
    $registerTickSubscriber(::std::function<void(::Editor::ServiceProviderCollection&)> fnTick);

    MCNAPI ::Bedrock::PubSub::Subscription
    $registerDimensionChange(::std::function<void(::DimensionType, ::DimensionType)> fn);

    MCNAPI ::Player* $getPlayer() const;

    MCNAPI ::EventResult $onPlayerTick(::Player& player);

    MCNAPI ::EventResult $onEvent(::PlayerDimensionChangeAfterEvent const& evt);

    MCNAPI void $_onTick();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEditorPlayerServiceProvider();

    MCNAPI static void** $vftableForIEditorPlayer();

    MCNAPI static void** $vftableForEditorServiceList();

    MCNAPI static void** $vftableForEventListenerDispatcher();
    // NOLINTEND
};

} // namespace Editor
