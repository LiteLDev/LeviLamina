#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Value.h"

namespace Json {

class ValueIteratorBase {
public:
    // ValueIteratorBase inner types define
    using SelfType = ::Json::ValueIteratorBase;

    using difference_type = int;

#if !defined(LL_PLAT_A)
    using iterator_category = ::std::bidirectional_iterator_tag;

    using size_t = uint;
#endif

public:
    // member variables
    // NOLINTBEGIN
    union {
#if !defined(LL_PLAT_A)
        ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::Json::Value*>>> array_;
#endif
#if defined(LL_PLAT_A)
        ::std::__wrap_iter<::Json::Value**> array_;
#endif
#if !defined(LL_PLAT_A)
        ::std::_Tree_iterator<
            ::std::_Tree_val<::std::_Tree_simple_types<::std::pair<::Json::Value::CZString const, ::Json::Value>>>>
            map_;
#endif
#if defined(LL_PLAT_A)
        ::std::__map_iterator<::std::__tree_iterator<
            ::std::__value_type<::Json::Value::CZString, ::Json::Value>,
            ::std::__tree_node<::std::__value_type<::Json::Value::CZString, ::Json::Value>, void*>*,
            int64>>
            map_;
#endif
    };
    bool isArray_;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ValueIteratorBase();
#endif

    MCNAPI ValueIteratorBase(::Json::ValueIteratorBase const& other);

    MCNAPI ~ValueIteratorBase();

#if defined(LL_PLAT_A)
    MCNAPI int computeDistance(::Json::ValueIteratorBase const& other) const;

    MCNAPI void copy(::Json::ValueIteratorBase const& other);

    MCNAPI void decrement();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value& deref() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void increment();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isEqual(::Json::ValueIteratorBase const& other) const;

    MCNAPI char const* memberName() const;

#if defined(LL_PLAT_A)
    MCNAPI explicit ValueIteratorBase(
        ::std::__map_iterator<::std::__tree_iterator<
            ::std::__value_type<::Json::Value::CZString, ::Json::Value>,
            ::std::__tree_node<::std::__value_type<::Json::Value::CZString, ::Json::Value>, void*>*,
            int64>> const& state
    );

    MCNAPI explicit ValueIteratorBase(::std::__wrap_iter<::Json::Value**> const& state);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ValueIteratorBase() = default;

    explicit ValueIteratorBase(
        ::std::_Tree_iterator<::std::_Tree_val<
            ::std::_Tree_simple_types<::std::pair<::Json::Value::CZString const, ::Json::Value>>>> const&
    );

    explicit ValueIteratorBase(
        ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::Json::Value*>>> const&
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ValueIteratorBase& operator=(ValueIteratorBase const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::Json::ValueIteratorBase const& other);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::__map_iterator<::std::__tree_iterator<
            ::std::__value_type<::Json::Value::CZString, ::Json::Value>,
            ::std::__tree_node<::std::__value_type<::Json::Value::CZString, ::Json::Value>, void*>*,
            int64>> const& state
    );

    MCNAPI void* $constructor(::std::__wrap_iter<::Json::Value**> const& state);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Json
