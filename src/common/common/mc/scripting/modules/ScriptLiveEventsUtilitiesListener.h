#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptLiveEventsUtilities { class ScriptLiveEventsUtilitiesAfterEvents; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
// clang-format on

namespace ScriptLiveEventsUtilities {

struct ScriptLiveEventsUtilitiesListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk96f27b;
    ::ll::UntypedStorage<8, 16> mUnke817c8;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptLiveEventsUtilitiesListener(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptLiveEventsUtilities::ScriptLiveEventsUtilitiesAfterEvents>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptLiveEventsUtilitiesListener& operator=(ScriptLiveEventsUtilitiesListener const&);
    ScriptLiveEventsUtilitiesListener();
    // NOLINTEND
};

} // namespace ScriptLiveEventsUtilities
