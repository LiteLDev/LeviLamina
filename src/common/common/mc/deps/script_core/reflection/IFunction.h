#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/reflection/scripting/Privilege.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ArgumentDetails; }
// clang-format on

namespace Scripting::Reflection {

class IFunction {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk123752;
    ::ll::UntypedStorage<4, 4>  mUnk7ea5d8;
    ::ll::UntypedStorage<4, 4>  mUnk4a2a83;
    ::ll::UntypedStorage<8, 24> mUnke8283d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IFunction();

    virtual ::entt::meta_any call(::entt::meta_handle handle, ::entt::meta_any* args, uint count) = 0;

    virtual ::entt::meta_type getReturnType() const = 0;

    virtual uint getArgCount() const = 0;

    virtual ::entt::meta_type getArgType(uint index) const = 0;

    virtual ::entt::meta_any const& getDefaultArg(uint index) const = 0;

    virtual bool isValidArgumentValue(::entt::meta_any const& any, uint index) const = 0;

    virtual bool isValidVectorArgumentValue(::entt::meta_any const& any, uint index) const = 0;

    virtual ::std::optional<::entt::meta_type> getInstanceType() const = 0;

    virtual ::Scripting::ArgumentDetails const& getArgDetails(uint index) const = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IFunction(::Scripting::Privilege, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IFunction& operator=(IFunction const&);
    IFunction();
    IFunction(IFunction const&);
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

} // namespace Scripting::Reflection
