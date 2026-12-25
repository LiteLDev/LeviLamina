#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
namespace Scripting::QuickJS { struct OwnerAndProperty; }
namespace Scripting::Reflection { class IPropertyGetter; }
// clang-format on

namespace Scripting::QuickJS {

struct OwnedProperty {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk93878f;
    ::ll::UntypedStorage<8, 32> mUnkbd15a8;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnedProperty(
        ::Scripting::Reflection::IPropertyGetter*,
        ::Scripting::StrongTypedObjectHandle<::Scripting::QuickJS::OwnerAndProperty>
    );

    OwnedProperty(::Scripting::QuickJS::OwnedProperty const&) = default;

    OwnedProperty(::Scripting::QuickJS::OwnedProperty&&) = default;

    ::Scripting::QuickJS::OwnedProperty& operator=(::Scripting::QuickJS::OwnedProperty const&) = default;

    ::Scripting::QuickJS::OwnedProperty& operator=(::Scripting::QuickJS::OwnedProperty&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OwnedProperty();
    // NOLINTEND
};

} // namespace Scripting::QuickJS
