#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/ScriptInventoryItemEventFilterProcessedData.h"
#include "mc/scripting/modules/minecraft/items/ScriptPlayerInventoryType.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft::EventFilters { struct ScriptInventoryItemEventFilterData; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptInventoryItemEventFilter {
public:
    // ScriptInventoryItemEventFilter inner types define
    using Data = ::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilterData;

public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilterProcessedData mProcessedData;
    ::std::optional<::std::vector<int>>                                                mAllowedSlots;
    ::std::optional<::std::vector<::std::string>>                                      mExcludeItems;
    ::std::optional<::std::vector<::std::string>>                                      mExcludeTags;
    ::std::optional<::std::vector<::std::string>>                                      mIncludeItems;
    ::std::optional<::std::vector<::std::string>>                                      mIncludeTags;
    ::std::optional<bool>                                                              mIgnoreQuantityChange;
    ::std::optional<::ScriptModuleMinecraft::ScriptPlayerInventoryType>                mPlayerInventoryType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptInventoryItemEventFilter(::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilter const&);

    MCNAPI ~ScriptInventoryItemEventFilter();

    MCNAPI ::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilter&
    operator=(::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilter const&);

    MCNAPI ::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilter&
    operator=(::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilter&&);

    MCNAPI void process();

    MCNAPI bool
    shouldAllow(::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilterData const& data) const;

#if defined(LL_PLAT_A)
    MCNAPI ScriptInventoryItemEventFilter(::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilter&&);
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
    MCNAPI void* $constructor(::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilter const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilter&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
