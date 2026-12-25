#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class EntityContext;
#endif
class WeakEntityRef;
// clang-format on

class EntitySet {
public:
    // EntitySet inner types define
#if !defined(LL_PLAT_A)
    using ConstIterator = ::std::_List_const_iterator<
        ::std::_List_val<::std::_List_simple_types<::std::pair<uint64 const, ::WeakEntityRef>>>>;
#endif
#if defined(LL_PLAT_A)
    using ConstIterator = ::std::__hash_map_const_iterator<
        ::std::__hash_const_iterator<::std::__hash_node<::std::__hash_value_type<uint64, ::WeakEntityRef>, void*>*>>;
#endif

#if !defined(LL_PLAT_A)
    using EntityHash = uint64;

    using SetElement = ::std::pair<uint64 const, ::WeakEntityRef>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkdd3505;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool add(::EntityContext const& entity);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EntitySet& operator=(EntitySet const&);
    EntitySet();
#endif
    // NOLINTEND
};
