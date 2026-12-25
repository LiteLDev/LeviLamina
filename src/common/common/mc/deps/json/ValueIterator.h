#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Value.h"
#include "mc/deps/json/ValueIteratorBase.h"

// auto generated forward declare list
// clang-format off
namespace Json { class ValueConstIterator; }
// clang-format on

namespace Json {

class ValueIterator : public ::Json::ValueIteratorBase {
public:
    // ValueIterator inner types define
    using SelfType = ::Json::ValueIterator;

#if !defined(LL_PLAT_A)
    using difference_type = int;

    using pointer = ::Json::Value*;
#endif

    using reference = ::Json::Value&;

#if !defined(LL_PLAT_A)
    using size_t = uint;

    using value_type = ::Json::Value;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ValueIterator();
#endif

    MCNAPI explicit ValueIterator(::Json::ValueConstIterator const& other);

#if !defined(LL_PLAT_S)
    MCNAPI ValueIterator(::Json::ValueIterator const& other);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Json::ValueIterator& operator=(::Json::ValueIterator const& other);

    MCNAPI explicit ValueIterator(
        ::std::__map_iterator<::std::__tree_iterator<
            ::std::__value_type<::Json::Value::CZString, ::Json::Value>,
            ::std::__tree_node<::std::__value_type<::Json::Value::CZString, ::Json::Value>, void*>*,
            int64>> const& current
    );

    MCNAPI explicit ValueIterator(::std::__wrap_iter<::Json::Value**> const& state);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ValueIterator() = default;
#endif

#if defined(LL_PLAT_S)
    ValueIterator(::Json::ValueIterator const& other) = default;
#endif

#if !defined(LL_PLAT_A)
    explicit ValueIterator(
        ::std::_Tree_iterator<::std::_Tree_val<
            ::std::_Tree_simple_types<::std::pair<::Json::Value::CZString const, ::Json::Value>>>> const&
    );

    explicit ValueIterator(::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::Json::Value*>>> const&);

    ::Json::ValueIterator& operator=(::Json::ValueIterator const& other) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::Json::ValueConstIterator const& other);

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Json::ValueIterator const& other);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::__map_iterator<::std::__tree_iterator<
            ::std::__value_type<::Json::Value::CZString, ::Json::Value>,
            ::std::__tree_node<::std::__value_type<::Json::Value::CZString, ::Json::Value>, void*>*,
            int64>> const& current
    );

    MCNAPI void* $constructor(::std::__wrap_iter<::Json::Value**> const& state);
#endif
    // NOLINTEND
};

} // namespace Json
