#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/script_engine/scripting/FutureAny.h"

namespace Scripting {

template <typename T0>
class Future {};

template <>
class Future<void> : public ::Scripting::FutureAny {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Future() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Scripting
