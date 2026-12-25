#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class LifetimeRegistry; }
// clang-format on

namespace Scripting {

class LifetimeRegistryReference {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::LifetimeRegistry* mRegistry;
    uint                           mVersion;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LifetimeRegistryReference() = default;

    explicit LifetimeRegistryReference(::Scripting::LifetimeRegistry*);

    LifetimeRegistryReference(::Scripting::LifetimeRegistryReference const&) = default;

    LifetimeRegistryReference(::Scripting::LifetimeRegistryReference&&) = default;

    ~LifetimeRegistryReference() = default;

    ::Scripting::LifetimeRegistryReference& operator=(::Scripting::LifetimeRegistryReference const&) = default;

    ::Scripting::LifetimeRegistryReference& operator=(::Scripting::LifetimeRegistryReference&&) = default;
    // NOLINTEND
};

} // namespace Scripting
