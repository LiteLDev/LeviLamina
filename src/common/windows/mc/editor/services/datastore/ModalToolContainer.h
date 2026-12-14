#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/IModalToolContainer.h"
#include "mc/editor/Mode.h"
#include "mc/editor/datastore/EventType.h"
#include "mc/editor/datastore/container/Container.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace Editor::DataStore { class PayloadEventDispatcher; }
namespace Editor::DataStore { struct PayloadDescription; }
namespace Editor::DataStore { struct SelectedToolChangeRequest; }
namespace Json { class Value; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::DataStore {

class ModalToolContainer : public ::Editor::DataStore::Container, public ::Editor::DataStore::IModalToolContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnkc2e407;
    ::ll::UntypedStorage<1, 1>  mUnkf594a1;
    ::ll::UntypedStorage<8, 16> mUnkf67aca;
    ::ll::UntypedStorage<8, 24> mUnk8cbcb5;
    ::ll::UntypedStorage<8, 64> mUnk6df051;
    ::ll::UntypedStorage<8, 48> mUnka8d0e3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ModalToolContainer() /*override*/;

    virtual void clear() /*override*/;

    virtual ::Bedrock::PubSub::Subscription onSelectedToolChangeRequested(
        ::std::function<void(::Editor::DataStore::SelectedToolChangeRequest&)> callback
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ModalToolContainer(::Editor::DataStore::PayloadEventDispatcher& dispatcher, bool isServer);

    MCNAPI void _onSelectedToolUpdated(::Json::Value const& current, ::Json::Value const& prev);

    MCNAPI void _onToolUpdated(::std::string const& id, ::std::string const& propName);

    MCNAPI ::Json::Value getDataPayload(::Editor::DataStore::PayloadDescription const& desc) const;

    MCNAPI ::Json::Value getSortOrderPayload(::Editor::DataStore::PayloadDescription const& desc) const;

    MCNAPI ::Scripting::Result_deprecated<void> handleDataEvent(
        ::Editor::DataStore::EventType                 eventType,
        ::Json::Value const&                           payload,
        ::Editor::DataStore::PayloadDescription const& desc
    );

    MCNAPI ::Scripting::Result_deprecated<void> handleSelectedToolEvent(
        ::Editor::DataStore::EventType eventType,
        ::Json::Value const&           payload,
        bool                           isNetworkEvent
    );

    MCNAPI ::Scripting::Result_deprecated<void> handleSortOrderEvent(
        ::Editor::DataStore::EventType                 eventType,
        ::Json::Value const&                           payload,
        ::Editor::DataStore::PayloadDescription const& desc
    );

    MCNAPI void notifyModeChange(::Editor::Mode newMode);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ModalToolContainer& operator=(ModalToolContainer const&);
    ModalToolContainer();
    ModalToolContainer(ModalToolContainer const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> TAG_DATA();

    MCNAPI static ::std::add_lvalue_reference_t<char const[]> TAG_SELECTED_TOOL();

    MCNAPI static ::std::add_lvalue_reference_t<char const[]> TAG_SORT_ORDER();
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
    MCNAPI void $clear();

    MCNAPI ::Bedrock::PubSub::Subscription
    $onSelectedToolChangeRequested(::std::function<void(::Editor::DataStore::SelectedToolChangeRequest&)> callback);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForContainer();

    MCNAPI static void** $vftableForIModalToolContainer();
    // NOLINTEND
};

} // namespace Editor::DataStore
