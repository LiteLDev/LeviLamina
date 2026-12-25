#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/script_engine/scripting/GeneratorAny.h"

namespace Scripting {

template <typename T0, typename T1, typename T2>
class Generator {};

template <>
class Generator<void, void, void> : public ::Scripting::GeneratorAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk7c3853;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Generator() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Generator() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Generator& operator=(Generator const&);
    Generator(Generator const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Scripting
