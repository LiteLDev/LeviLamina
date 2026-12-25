#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class LifetimeRegistry; }
namespace Scripting::QuickJS { struct OwnedProperty; }
// clang-format on

namespace Scripting::QuickJS {

struct CurrentlyOwnedProperties {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd6b03a;
    ::ll::UntypedStorage<8, 24> mUnk97a64e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CurrentlyOwnedProperties(::Scripting::LifetimeRegistry*, ::std::vector<::Scripting::QuickJS::OwnedProperty>);

    CurrentlyOwnedProperties(::Scripting::QuickJS::CurrentlyOwnedProperties const&) = default;

    CurrentlyOwnedProperties(::Scripting::QuickJS::CurrentlyOwnedProperties&&) = default;

    ~CurrentlyOwnedProperties() = default;

    ::Scripting::QuickJS::CurrentlyOwnedProperties&
    operator=(::Scripting::QuickJS::CurrentlyOwnedProperties const&) = default;

    ::Scripting::QuickJS::CurrentlyOwnedProperties&
    operator=(::Scripting::QuickJS::CurrentlyOwnedProperties&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CurrentlyOwnedProperties();
    // NOLINTEND
};

} // namespace Scripting::QuickJS
