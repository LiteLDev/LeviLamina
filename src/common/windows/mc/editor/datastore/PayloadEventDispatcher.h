#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/datastore/EventType.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Editor::DataStore { struct PayloadDescription; }
namespace Json { class Value; }
// clang-format on

namespace Editor::DataStore {

class PayloadEventDispatcher {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnkb855df;
    ::ll::UntypedStorage<8, 64> mUnk89cd58;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PayloadEventDispatcher();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PayloadEventDispatcher(
        ::std::function<void(
            ::HashedString const&,
            ::Editor::DataStore::EventType,
            ::Json::Value const&,
            ::Editor::DataStore::PayloadDescription const&
        )>,
        ::std::function<void(
            ::HashedString const&,
            ::Editor::DataStore::EventType,
            ::Json::Value const&,
            ::Editor::DataStore::PayloadDescription const&
        )>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PayloadEventDispatcher& operator=(PayloadEventDispatcher const&);
    PayloadEventDispatcher();
    PayloadEventDispatcher(PayloadEventDispatcher const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::DataStore
