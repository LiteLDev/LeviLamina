#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockState;
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptBlockStateType {
public:
    // ScriptBlockStateType inner types declare
    // clang-format off
    struct Key;
    // clang-format on

    // ScriptBlockStateType inner types define
#if !defined(LL_PLAT_A)
    using BlockStateType = ::std::variant<int, ::std::string, bool>;
#endif

    struct Key {
    public:
        // member variables
        // NOLINTBEGIN
        ::gsl::not_null<::BlockState const*> const blockState;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string const                                     mName;
    ::gsl::not_null<::BlockState const*> const              mBlockState;
    ::std::vector<::std::variant<int, ::std::string, bool>> mValidValues;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptBlockStateType(::ScriptModuleMinecraft::ScriptBlockStateType const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptBlockStateType(::BlockState const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptBlockStateType& operator=(ScriptBlockStateType const&);
    ScriptBlockStateType();
#endif

#if defined(LL_PLAT_A)
    ScriptBlockStateType();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();

    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockStateType>
    getOrCreateHandle(::Scripting::WeakLifetimeScope const& scope, ::BlockState const& blockState);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptBlockStateType const&);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
