#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::DataStore { class PayloadEventDispatcher; }
// clang-format on

namespace Editor::DataStore {

class Container {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk9bf5e3;
    ::ll::UntypedStorage<1, 1> mUnkc169f0;
    ::ll::UntypedStorage<8, 8> mUnka54506;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Container() = default;

    virtual void clear() = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Container(::Editor::DataStore::PayloadEventDispatcher& dispatcher, bool isServer);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Container& operator=(Container const&);
    Container();
    Container(Container const&);
    // NOLINTEND
};

} // namespace Editor::DataStore
