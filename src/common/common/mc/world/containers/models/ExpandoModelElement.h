#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/models/ContainerExpandStatus.h"
#include "mc/world/item/ItemInstance.h"

struct ExpandoModelElement {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemInstance const    item;
    ::ContainerExpandStatus status;
    ::std::string           groupName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI
    ExpandoModelElement(::ItemInstance const& _item, ::ContainerExpandStatus _status, ::std::string const& _groupName);
#endif

    MCNAPI ~ExpandoModelElement();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ExpandoModelElement(::ItemInstance const& _item, ::ContainerExpandStatus _status, ::std::string const& _groupName);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExpandoModelElement();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::ItemInstance const& _item, ::ContainerExpandStatus _status, ::std::string const& _groupName);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
