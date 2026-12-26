#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/flat_map.h"

namespace cereal {

class ComponentStorage {
public:
    // ComponentStorage inner types define
#if !defined(LL_PLAT_A)
    using KeyIterable = ::entt::iterable_adaptor<
        ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::std::string>>>,
        ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::std::string>>>>;
#endif
#if defined(LL_PLAT_A)
    using KeyIterable =
        ::entt::iterable_adaptor<::std::__wrap_iter<::std::string const*>, ::std::__wrap_iter<::std::string const*>>;
#endif

    using StorageType = ::brstd::flat_map<
        ::std::string,
        ::entt::meta_any,
        ::std::less<void>,
        ::std::vector<::std::string>,
        ::std::vector<::entt::meta_any>>;

public:
    // member variables
    // NOLINTBEGIN
    ::brstd::flat_map<
        ::std::string,
        ::entt::meta_any,
        ::std::less<void>,
        ::std::vector<::std::string>,
        ::std::vector<::entt::meta_any>>
        mComponents;
    // NOLINTEND

#ifndef LL_PLAT_A
public:
    [[nodiscard]] KeyIterable keys() const { return KeyIterable{mComponents.keys().begin(), mComponents.keys().end()}; }

    /// The reference points into the stored component, so it stays valid as long as the
    /// storage does; the `meta_any` returned by the non-template overload is only a handle.
    template <class T>
    [[nodiscard]] T const& getComponent(::std::string_view name) const {
        return this->getComponent(name).template cast<T const&>();
    }
#endif

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ComponentStorage();

#if defined(LL_PLAT_A)
    MCNAPI bool empty() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool eraseComponent(::std::string_view name);

    MCNAPI ::entt::meta_any getComponent(::std::string_view name);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::entt::meta_any getComponent(::std::string_view name) const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasComponent(::std::string_view name) const;

    MCNAPI ::entt::iterable_adaptor<::std::__wrap_iter<::std::string const*>, ::std::__wrap_iter<::std::string const*>>
    keys() const;
#endif

    MCNAPI bool operator==(::cereal::ComponentStorage const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI uint64 size() const;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace cereal
