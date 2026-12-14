#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/datastore/EventType.h"
#include "mc/editor/datastore/container/Container.h"

// auto generated forward declare list
// clang-format off
namespace Editor::DataStore { class PayloadEventDispatcher; }
namespace Editor::DataStore { struct PayloadDescription; }
namespace Json { class Value; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::DataStore {

class ActionBarContainer : public ::Editor::DataStore::Container {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnk53ddd8;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActionBarContainer() /*override*/;

    virtual void clear() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _onItemUpdated(::std::string const& id, ::std::string const& propName);

    MCNAPI ::Json::Value getDataPayload(::Editor::DataStore::PayloadDescription const& desc) const;

    MCNAPI ::Scripting::Result_deprecated<void> handleDataEvent(
        ::Editor::DataStore::EventType                 eventType,
        ::Json::Value const&                           payload,
        ::Editor::DataStore::PayloadDescription const& desc
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActionBarContainer(::Editor::DataStore::PayloadEventDispatcher&, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActionBarContainer& operator=(ActionBarContainer const&);
    ActionBarContainer();
    ActionBarContainer(ActionBarContainer const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[5]> CATEGORY_CORE();

    MCNAPI static ::std::add_lvalue_reference_t<char const[13]> CATEGORY_EXPERIMENTAL();

    MCNAPI static ::std::add_lvalue_reference_t<char const[10]> CATEGORY_EXTENSION();

    MCNAPI static ::std::add_lvalue_reference_t<char const[9]> PROPERTY_CATEGORY();

    MCNAPI static ::std::add_lvalue_reference_t<char const[]> TAG_DATA();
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
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::DataStore
