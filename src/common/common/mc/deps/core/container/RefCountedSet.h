#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BaseCircuitComponent;
// clang-format on

namespace Core {

template <typename T0>
class RefCountedSet {};

template <>
class RefCountedSet<::BaseCircuitComponent*> {
public:
    // RefCountedSet<BaseCircuitComponent*> inner types declare
    // clang-format off
    struct iterator;
    // clang-format on

    // RefCountedSet<BaseCircuitComponent*> inner types define
    struct iterator : public ::ll::IndirectReturn<iterator> {
    public:
        // iterator inner types define
#if !defined(LL_PLAT_A)
        using underlying_iterator = ::std::_Tree_const_iterator<
            ::std::_Tree_val<::std::_Tree_simple_types<::std::pair<::BaseCircuitComponent* const, int>>>>;
#endif
#if defined(LL_PLAT_A)
        using underlying_iterator = ::std::__map_const_iterator<::std::__tree_const_iterator<
            ::std::__value_type<::BaseCircuitComponent*, int>,
            ::std::__tree_node<::std::__value_type<::BaseCircuitComponent*, int>, void*>*,
            int64>>;
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk68d6f2;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit iterator(
            ::std::_Tree_const_iterator<
                ::std::_Tree_val<::std::_Tree_simple_types<::std::pair<::BaseCircuitComponent* const, int>>>>
        );
#endif

#if defined(LL_PLAT_A)
        explicit iterator(
            ::std::__map_const_iterator<::std::__tree_const_iterator<
                ::std::__value_type<::BaseCircuitComponent*, int>,
                ::std::__tree_node<::std::__value_type<::BaseCircuitComponent*, int>, void*>*,
                int64>>
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        iterator& operator=(iterator const&);
        iterator();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkc3b8a9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~RefCountedSet();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RefCountedSet() = default;

    RefCountedSet(::Core::RefCountedSet<::BaseCircuitComponent*> const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Core
