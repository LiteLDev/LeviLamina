#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Value.h"
#include "mc/deps/json/ValueIteratorBase.h"

namespace Json {

class ValueConstIterator : public ::Json::ValueIteratorBase {
public:
    // ValueConstIterator inner types define
    using SelfType = ::Json::ValueConstIterator;

#if !defined(LL_PLAT_A)
    using difference_type = int;

    using pointer = ::Json::Value const*;
#endif

    using reference = ::Json::Value const&;

#if !defined(LL_PLAT_A)
    using size_t = uint;

    using value_type = ::Json::Value;
#endif

public:
    inline ValueConstIterator& operator++() {
        increment();
        return *this;
    }
    inline ::Json::Value const& operator*() const { return deref(); }

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ValueConstIterator();
#endif

    MCNAPI ::Json::ValueConstIterator operator++(int);

    MCNAPI ::Json::ValueConstIterator& operator=(::Json::ValueIteratorBase const& other);

#if defined(LL_PLAT_A)
    MCNAPI explicit ValueConstIterator(
        ::std::__map_iterator<::std::__tree_iterator<
            ::std::__value_type<::Json::Value::CZString, ::Json::Value>,
            ::std::__tree_node<::std::__value_type<::Json::Value::CZString, ::Json::Value>, void*>*,
            int64>> const& current
    );

    MCNAPI explicit ValueConstIterator(::std::__wrap_iter<::Json::Value**> const& current);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ValueConstIterator() = default;

    explicit ValueConstIterator(
        ::std::_Tree_iterator<::std::_Tree_val<
            ::std::_Tree_simple_types<::std::pair<::Json::Value::CZString const, ::Json::Value>>>> const&
    );

    explicit ValueConstIterator(
        ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::Json::Value*>>> const&
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(
        ::std::__map_iterator<::std::__tree_iterator<
            ::std::__value_type<::Json::Value::CZString, ::Json::Value>,
            ::std::__tree_node<::std::__value_type<::Json::Value::CZString, ::Json::Value>, void*>*,
            int64>> const& current
    );

    MCNAPI void* $constructor(::std::__wrap_iter<::Json::Value**> const& current);
#endif
    // NOLINTEND
};

} // namespace Json
