#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemDescriptor;
class StorageItemComponent;
class StorageWeightLimitItemComponent;
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptContainerRules {
public:
    // member variables
    // NOLINTBEGIN
    bool                            mAllowNestedStorageItems;
    ::std::vector<::ItemDescriptor> mBannedItemsDescriptor;
    ::std::vector<::ItemDescriptor> mAllowedItemsDescriptor;
    ::std::optional<int>            mWeightLimit;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptContainerRules(
        ::StorageItemComponent const&            storageItemComponent,
        ::StorageWeightLimitItemComponent const* storageWeightLimitItemComponent
    );
#endif

    MCNAPI ~ScriptContainerRules();

#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::string> _getAllowedItems() const;

    MCNAPI ::std::vector<::std::string> _getBannedItems() const;
#endif

    MCNAPI void _setAllowedItems(::std::vector<::std::string> const& allowedItems);

    MCNAPI void _setBannedItems(::std::vector<::std::string> const& bannedItems);

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::ScriptContainerRules& operator=(::ScriptModuleMinecraft::ScriptContainerRules&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptContainerRules() = default;

#if !defined(LL_PLAT_A)
    ScriptContainerRules(
        ::StorageItemComponent const&            storageItemComponent,
        ::StorageWeightLimitItemComponent const* storageWeightLimitItemComponent
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptContainerRules& operator=(ScriptContainerRules const&);
    ScriptContainerRules(ScriptContainerRules const&);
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
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::StorageItemComponent const&            storageItemComponent,
        ::StorageWeightLimitItemComponent const* storageWeightLimitItemComponent
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
