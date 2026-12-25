#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/interface/ICommandGroup.h"
#include "mc/client/gui/oreui/binding/interface/IInvocationStateTracker.h"
#include "mc/client/gui/oreui/binding/interface/InvocationResult.h"
#include "mc/client/gui/oreui/binding/interface/InvocationState.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
#if defined(LL_PLAT_C)
namespace Editor::UI { class ContentBadgeCommandGroup; }
namespace Editor::UI { class TelemetryCommandGroup; }
#endif
namespace OreUI::Detail { class ICallable; }
namespace OreUI::Detail { class IdType; }
namespace cohtml { class Binder; }
// clang-format on

namespace OreUI {

template <typename T0>
class CommandGroupBase : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*>     mCallables;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    ::Bedrock::PubSub::
        Publisher<void(::OreUI::Detail::IdType const&), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>
            mOnRemovedPublisher;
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

    CommandGroupBase(::OreUI::CommandGroupBase<T0> const&);

    CommandGroupBase(::OreUI::CommandGroupBase<T0>&&);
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
        ::OreUI::Detail::IdType const&  id,
        ::OreUI::InvocationState const  state,
        ::OreUI::InvocationResult const result,
        uchar const                     progress,
        ::std::optional<int> const      error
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

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

#if defined(LL_PLAT_C)
template <>
class CommandGroupBase<::Editor::UI::ContentBadgeCommandGroup> : public ::OreUI::Detail::ICommandGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::Detail::ICallable*> mCallables;
    ::ll::UntypedStorage<8, 48>                mOnChangePublisher;
    ::Bedrock::PubSub::
        Publisher<void(::OreUI::Detail::IdType const&), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>
            mOnRemovedPublisher;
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
    ::Bedrock::PubSub::
        Publisher<void(::OreUI::Detail::IdType const&), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>
            mOnRemovedPublisher;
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

} // namespace OreUI
