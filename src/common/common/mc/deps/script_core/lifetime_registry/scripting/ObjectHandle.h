#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandleValue.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ContextId; }
// clang-format on

namespace Scripting {

struct ObjectHandle {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk13b5ad;
    ::ll::UntypedStorage<1, 1> mUnk680da3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ObjectHandle();

    MCNAPI explicit ObjectHandle(uint64 combined);

    MCNAPI uint64 combine() const;

    MCNAPI bool empty() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ObjectHandle() = default;
#endif

    ObjectHandle(::Scripting::ObjectHandleValue value_, ::Scripting::ContextId contextId_);

    ObjectHandle(::Scripting::ObjectHandle const&) = default;

#if !defined(LL_PLAT_A)
    explicit ObjectHandle(uint64 combined);
#endif

    ::Scripting::ObjectHandle& operator=(::Scripting::ObjectHandle const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(uint64 combined);
#endif
    // NOLINTEND
};

} // namespace Scripting
