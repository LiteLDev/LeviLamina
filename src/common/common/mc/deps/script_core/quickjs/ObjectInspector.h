#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/script_engine/scripting/IObjectInspector.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class ResultAny; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ObjectHandle; }
struct JSContext;
// clang-format on

namespace Scripting::QuickJS {

class ObjectInspector : public ::Scripting::IObjectInspector {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnka35f70;
    ::ll::UntypedStorage<8, 8>  mUnkc7e1d9;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ObjectInspector() /*override*/;

    virtual bool isSameObject(::Scripting::ObjectHandle handleA, ::Scripting::ObjectHandle handleB) const /*override*/;

    virtual bool hasBooleanPropertyValue(::Scripting::ObjectHandle handle, char const* name, bool expectedValue) const
        /*override*/;

    virtual ::std::optional<::Scripting::ResultAny>
    getPropertyValue(::Scripting::ObjectHandle handle, char const* name, ::entt::meta_type const& expectedType) const
        /*override*/;

    virtual uint getDataBufferLength(::Scripting::ObjectHandle handle) const /*override*/;

    virtual uint getDataBufferByteLength(::Scripting::ObjectHandle handle) const /*override*/;

    virtual uchar* getDataBufferBytes(::Scripting::ObjectHandle handle) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI uint _getPropertyAsSize(::Scripting::ObjectHandle handle, char const* propertyName) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ObjectInspector(::Scripting::WeakLifetimeScope, ::JSContext*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ObjectInspector& operator=(ObjectInspector const&);
    ObjectInspector();
    ObjectInspector(ObjectInspector const&);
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
    MCNAPI bool $isSameObject(::Scripting::ObjectHandle handleA, ::Scripting::ObjectHandle handleB) const;

    MCNAPI bool $hasBooleanPropertyValue(::Scripting::ObjectHandle handle, char const* name, bool expectedValue) const;

    MCNAPI ::std::optional<::Scripting::ResultAny>
    $getPropertyValue(::Scripting::ObjectHandle handle, char const* name, ::entt::meta_type const& expectedType) const;

    MCNAPI uint $getDataBufferLength(::Scripting::ObjectHandle handle) const;

    MCNAPI uint $getDataBufferByteLength(::Scripting::ObjectHandle handle) const;

    MCNAPI uchar* $getDataBufferBytes(::Scripting::ObjectHandle handle) const;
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
