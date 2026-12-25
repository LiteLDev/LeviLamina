#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemStackBase.h"

// auto generated forward declare list
// clang-format off
class Block;
class CompoundTag;
class Item;
// clang-format on

class ItemInstance : public ::ItemStackBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void reinit(::Block const& block, int count) /*override*/;

    virtual void reinit(::Item const& item, int count, int auxValue) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void reinit(::std::string_view name, int count, int auxValue) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void reinit(::std::string_view const name, int count, int auxValue) /*override*/;
#endif

    virtual ~ItemInstance() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    LL_PLATVAL_CA(MCAPI, MCNAPI) ItemInstance();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ItemInstance(::Block const& block, int count, ::CompoundTag const* _userData);

    MCNAPI ItemInstance(::Item const& item, int count, int auxValue, ::CompoundTag const* _userData);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ItemInstance(::ItemInstance const& rhs);

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit ItemInstance(::ItemStackBase const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI ItemInstance(::std::string_view name, int count, int auxValue, ::CompoundTag const* _userData);

    MCNAPI ::ItemInstance clone() const;

    MCNAPI ::ItemInstance& operator=(::ItemInstance const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ItemInstance() = default;
#endif

#if !defined(LL_PLAT_A)
    ItemInstance(::Block const& block, int count, ::CompoundTag const* _userData);

    ItemInstance(::Item const& item, int count, int auxValue, ::CompoundTag const* _userData);

    ItemInstance(::std::string_view name, int count, int auxValue, ::CompoundTag const* _userData);

    ::ItemInstance& operator=(::ItemInstance const& rhs) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::ItemInstance fromTag(::CompoundTag const& tag);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::ItemInstance const& EMPTY_ITEM();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Block const& block, int count, ::CompoundTag const* _userData);

    MCNAPI void* $constructor(::Item const& item, int count, int auxValue, ::CompoundTag const* _userData);
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void* $constructor(::ItemInstance const& rhs);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void* $constructor(::ItemStackBase const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view name, int count, int auxValue, ::CompoundTag const* _userData);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $reinit(::Block const& block, int count);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $reinit(::Item const& item, int count, int auxValue);

#if !defined(LL_PLAT_A)
    MCAPI void $reinit(::std::string_view name, int count, int auxValue);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $reinit(::std::string_view const name, int count, int auxValue);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
