#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/script_engine/scripting/ScriptValue.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class IObjectInspector; }
namespace Scripting { class IRuntime; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ContextId; }
namespace Scripting { struct DataBufferHandleType; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
#if defined(LL_PLAT_A)
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
#endif
// clang-format on

namespace Scripting {

class DataBufferAny : public ::Scripting::ScriptValue {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk9b9e00;
    ::ll::UntypedStorage<8, 40> mUnk779041;
    ::ll::UntypedStorage<8, 8>  mUnke78ba3;
    ::ll::UntypedStorage<8, 8>  mUnka48647;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataBufferAny() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DataBufferAny(::Scripting::DataBufferAny const& rhs);

    MCNAPI DataBufferAny(
        ::Scripting::IRuntime*                                                  runtime,
        ::Scripting::ContextId                                                  contextId,
        ::Scripting::WeakLifetimeScope                                          scope,
        ::Scripting::IObjectInspector*                                          inspector,
        ::Scripting::StrongTypedObjectHandle<::Scripting::DataBufferHandleType> dataBufferHandle
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::Scripting::TypedObjectHandle<::Scripting::DataBufferHandleType>>
    getDataBufferHandle() const;
#endif

    MCNAPI ::Scripting::DataBufferAny& operator=(::Scripting::DataBufferAny const& rhs);

    MCNAPI ::Scripting::DataBufferAny& operator=(::Scripting::DataBufferAny&& rhs);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataBufferAny() = default;

    DataBufferAny(::Scripting::DataBufferAny&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Scripting::DataBufferAny const& rhs);

    MCNAPI void* $constructor(
        ::Scripting::IRuntime*                                                  runtime,
        ::Scripting::ContextId                                                  contextId,
        ::Scripting::WeakLifetimeScope                                          scope,
        ::Scripting::IObjectInspector*                                          inspector,
        ::Scripting::StrongTypedObjectHandle<::Scripting::DataBufferHandleType> dataBufferHandle
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Scripting
