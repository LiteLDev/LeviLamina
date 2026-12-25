#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/query/ItemQueryOptions.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ItemStack;
#endif
#if !defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class ScriptItemFilterError; }
#endif
namespace ScriptModuleMinecraft { class ScriptItemType; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct InterfaceBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptItemFilter {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::vector<
        ::std::variant<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemType>, ::std::string>>>
                                                              mAllowedItemTypes;
    ::std::optional<::std::variant<::ItemQueryOptions, bool>> mProcessedItemQueryOptions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptItemFilter(::ScriptModuleMinecraft::ScriptItemFilter const&);
#endif

    MCNAPI ~ScriptItemFilter();

#if !defined(LL_PLAT_A)
    MCNAPI ::nonstd::expected<::ItemQueryOptions, ::std::vector<::ScriptModuleMinecraft::ScriptItemFilterError>>
    getItemQueryOptions(::Scripting::WeakLifetimeScope const& scope) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator()(::ItemStack const& item) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::ScriptItemFilter& operator=(::ScriptModuleMinecraft::ScriptItemFilter&&);
#endif

    MCNAPI void processItemQueryOptions(::Scripting::WeakLifetimeScope const& scope);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptItemFilter& operator=(ScriptItemFilter const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptItemFilter const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
