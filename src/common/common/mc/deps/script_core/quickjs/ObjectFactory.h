#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/script_engine/scripting/IObjectFactory.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct DataBufferHandleType; }
namespace Scripting { struct PromiseType; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
struct JSContext;
// clang-format on

namespace Scripting::QuickJS {

class ObjectFactory : public ::Scripting::IObjectFactory {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbeb5a3;
    ::ll::UntypedStorage<8, 8>  mUnk9c245f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Scripting::StrongTypedObjectHandle<::Scripting::PromiseType> makePromise() /*override*/;

    virtual ::Scripting::StrongTypedObjectHandle<::Scripting::DataBufferHandleType>
    makeDataBuffer(uchar const* data, uint64 size, ::entt::meta_type const& dataType) /*override*/;

    virtual ~ObjectFactory() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ObjectFactory(::Scripting::WeakLifetimeScope, ::JSContext*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ObjectFactory& operator=(ObjectFactory const&);
    ObjectFactory();
    ObjectFactory(ObjectFactory const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::StrongTypedObjectHandle<::Scripting::PromiseType> $makePromise();

    MCNAPI ::Scripting::StrongTypedObjectHandle<::Scripting::DataBufferHandleType>
    $makeDataBuffer(uchar const* data, uint64 size, ::entt::meta_type const& dataType);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Scripting::QuickJS
