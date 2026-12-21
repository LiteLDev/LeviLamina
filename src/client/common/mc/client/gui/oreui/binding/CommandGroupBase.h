#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/interface/ICommandGroup.h"
#include "mc/client/gui/oreui/binding/interface/IInvocationStateTracker.h"
#include "mc/client/gui/oreui/binding/interface/InvocationResult.h"
#include "mc/client/gui/oreui/binding/interface/InvocationState.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
#if defined(LL_PLAT_C)
namespace Editor::UI { class ContentBadgeCommandGroup; }
namespace Editor::UI { class TelemetryCommandGroup; }
#endif
namespace OreUI { class AccountCommandGroup; }
namespace OreUI { class AdminLogCommandGroup; }
namespace OreUI { class AnimatedButtonCommandGroup; }
namespace OreUI { class ApplicationCommandGroup; }
namespace OreUI { class ClientUpdatesCommandGroup; }
namespace OreUI { class CloudSyncFlowCommandGroup; }
namespace OreUI { class ContainerAPICommands; }
namespace OreUI { class ContentLogCommandGroup; }
namespace OreUI { class DataStoreSetCommandGroup; }
namespace OreUI { class DynamicComponentTelemetryCommandGroup; }
namespace OreUI { class ExtraLargeUICommandGroup; }
namespace OreUI { class FriendsListCommandGroup; }
namespace OreUI { class GameInviteCommandGroup; }
namespace OreUI { class GiftingFriendsSystemCommandGroup; }
namespace OreUI { class HapticsCommandGroup; }
namespace OreUI { class InboxCommandGroup; }
namespace OreUI { class InvokeActionCommand; }
namespace OreUI { class LanguageCommandGroup; }
namespace OreUI { class LeaveGameCommandGroup; }
namespace OreUI { class LocalPlayerRespawnCommand; }
namespace OreUI { class LocalPlayerWakeUpCommand; }
namespace OreUI { class MarketplaceSearchFiltersCommandGroup; }
namespace OreUI { class MarketplaceSearchTextCommandGroup; }
namespace OreUI { class MatchmakingCommandGroup; }
namespace OreUI { class OptionsCommandGroup; }
namespace OreUI { class PaperDollCommandGroup; }
namespace OreUI { class PartyChatCommandGroup; }
namespace OreUI { class PersonaCommands; }
namespace OreUI { class PreStartCommandGroup; }
namespace OreUI { class RealmsDeleteCommandGroup; }
namespace OreUI { class RealmsInviteCommandGroup; }
namespace OreUI { class RealmsMembersCommandGroup; }
namespace OreUI { class RealmsPlayerListCommandGroup; }
namespace OreUI { class RealmsPurchaseCommandGroup; }
namespace OreUI { class RealmsRolesAndPermissionsCommandGroup; }
namespace OreUI { class RealmsSavesCommandGroup; }
namespace OreUI { class RealmsServerSettingsCommandGroup; }
namespace OreUI { class ReceivedGiftCommandGroup; }
namespace OreUI { class ScreenReaderCommandGroup; }
namespace OreUI { class SocialSystemCommandGroup; }
namespace OreUI { class SoundCommandGroup; }
namespace OreUI { class StaticComponentTelemetryCommandGroup; }
namespace OreUI { class StorageCommandGroup; }
namespace OreUI { class StorageManagerCommandGroup; }
namespace OreUI { class TtsCommandGroup; }
namespace OreUI { class UpdateSettingsCommand; }
namespace OreUI { class WorldCloudSyncCommandGroup; }
namespace OreUI { class WorldStorageCommandGroup; }
namespace OreUI { class XALEnvironmentCommandGroup; }
namespace OreUI::Detail { class ICallable; }
namespace OreUI::Detail { class IdType; }
namespace cohtml { class Binder; }
// clang-format on

namespace OreUI {

template <typename T0>
class CommandGroupBase {};

#if defined(LL_PLAT_C)
template <>
class CommandGroupBase<::Editor::UI::ContentBadgeCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*> mCallables;
    ::ll::UntypedStorage<8, 48>                mOnChangePublisher;
    ::ll::UntypedStorage<8, 48>                mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::Editor::UI::ContentBadgeCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::Editor::UI::ContentBadgeCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class CommandGroupBase<::Editor::UI::TelemetryCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*> mCallables;
    ::ll::UntypedStorage<8, 48>                mOnChangePublisher;
    ::ll::UntypedStorage<8, 48>                mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::Editor::UI::TelemetryCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::Editor::UI::TelemetryCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND
};
#endif

template <>
class CommandGroupBase<::OreUI::AccountCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::AccountCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::AccountCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::AdminLogCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::AdminLogCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::AdminLogCommandGroup>&&);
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
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::AnimatedButtonCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::AnimatedButtonCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::AnimatedButtonCommandGroup>&&);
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
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::ApplicationCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::ApplicationCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::ApplicationCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::ClientUpdatesCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::ClientUpdatesCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::ClientUpdatesCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::CloudSyncFlowCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::CloudSyncFlowCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::CloudSyncFlowCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::ContainerAPICommands> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::ContainerAPICommands> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::ContainerAPICommands>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::ContentLogCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::ContentLogCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::ContentLogCommandGroup>&&);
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
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::DataStoreSetCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::DataStoreSetCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::DataStoreSetCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::DynamicComponentTelemetryCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::DynamicComponentTelemetryCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::DynamicComponentTelemetryCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::ExtraLargeUICommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::ExtraLargeUICommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::ExtraLargeUICommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::FriendsListCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::FriendsListCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::FriendsListCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::GameInviteCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::GameInviteCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::GameInviteCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::GiftingFriendsSystemCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::GiftingFriendsSystemCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::GiftingFriendsSystemCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::HapticsCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::HapticsCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::HapticsCommandGroup>&&);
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
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::InboxCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::InboxCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::InboxCommandGroup>&&);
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
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::InvokeActionCommand> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::InvokeActionCommand> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::InvokeActionCommand>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::LanguageCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::LanguageCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::LanguageCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::LeaveGameCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::LeaveGameCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::LeaveGameCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::LocalPlayerRespawnCommand> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::LocalPlayerRespawnCommand> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::LocalPlayerRespawnCommand>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::LocalPlayerWakeUpCommand> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::LocalPlayerWakeUpCommand> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::LocalPlayerWakeUpCommand>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::MarketplaceSearchFiltersCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::MarketplaceSearchFiltersCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::MarketplaceSearchFiltersCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::MarketplaceSearchTextCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::MarketplaceSearchTextCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::MarketplaceSearchTextCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::MatchmakingCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::MatchmakingCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::MatchmakingCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::OptionsCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::OptionsCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::OptionsCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::PaperDollCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::PaperDollCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::PaperDollCommandGroup>&&);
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
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::PartyChatCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::PartyChatCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::PartyChatCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::PersonaCommands> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::PersonaCommands> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::PersonaCommands>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::PreStartCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::PreStartCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::PreStartCommandGroup>&&);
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
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::RealmsDeleteCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::RealmsDeleteCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::RealmsDeleteCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::RealmsInviteCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::RealmsInviteCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::RealmsInviteCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::RealmsMembersCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::RealmsMembersCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::RealmsMembersCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::RealmsPlayerListCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::RealmsPlayerListCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::RealmsPlayerListCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::RealmsPurchaseCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::RealmsPurchaseCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::RealmsPurchaseCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::RealmsRolesAndPermissionsCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::RealmsRolesAndPermissionsCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::RealmsRolesAndPermissionsCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::RealmsSavesCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::RealmsSavesCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::RealmsSavesCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::RealmsServerSettingsCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::RealmsServerSettingsCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::RealmsServerSettingsCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::ReceivedGiftCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::ReceivedGiftCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::ReceivedGiftCommandGroup>&&);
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
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::ScreenReaderCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::ScreenReaderCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::ScreenReaderCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::SocialSystemCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::SocialSystemCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::SocialSystemCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::SoundCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::SoundCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::SoundCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::StaticComponentTelemetryCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::StaticComponentTelemetryCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::StaticComponentTelemetryCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::StorageCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::StorageCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::StorageCommandGroup>&&);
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
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::StorageManagerCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::StorageManagerCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::StorageManagerCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::TtsCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::TtsCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::TtsCommandGroup>&&);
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
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::UpdateSettingsCommand> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::UpdateSettingsCommand> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::UpdateSettingsCommand>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::WorldCloudSyncCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::WorldCloudSyncCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::WorldCloudSyncCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::WorldStorageCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::WorldStorageCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::WorldStorageCommandGroup>&&);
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
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CommandGroupBase<::OreUI::XALEnvironmentCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnRemovedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandGroupBase() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void addCallable(::OreUI::Detail::ICallable* callable) /*override*/;

    virtual void removeCallable(::OreUI::Detail::ICallable* callable) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    ) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer) /*override*/;

    virtual void expose(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandGroupBase() = default;

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::XALEnvironmentCommandGroup> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<::OreUI::XALEnvironmentCommandGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $addCallable(::OreUI::Detail::ICallable* callable);

    MCNAPI void $removeCallable(::OreUI::Detail::ICallable* callable);

#if defined(LL_PLAT_C)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )> const& observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::std::function<void(::OreUI::Detail::IdType const&)> const& observer);

    MCNAPI void $expose(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
