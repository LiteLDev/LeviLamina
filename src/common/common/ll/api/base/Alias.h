#pragma once

#include <bit>
#include <cstddef>
#include <initializer_list>
#include <memory>
#include <type_traits>
#include <utility>

#include "gsl/pointers"

namespace ll {

template <size_t Align, size_t Size>
struct UntypedStorage {
    alignas(Align) std::byte data[Size];

    template <class T>
    [[nodiscard]] T& as() & {
        if constexpr (std::is_reference_v<T>) {
            return **held<std::remove_reference_t<T>*>();
        } else {
            return *held<T>();
        }
    }
    template <class T>
    [[nodiscard]] T const& as() const& {
        if constexpr (std::is_reference_v<T>) {
            return **held<std::remove_reference_t<T> const*>();
        } else {
            return *held<T const>();
        }
    }
    template <class T>
    [[nodiscard]] T&& as() && {
        if constexpr (std::is_reference_v<T>) {
            return std::move(**held<std::remove_reference_t<T>*>());
        } else {
            return std::move(*held<T>());
        }
    }
    template <class T>
    [[nodiscard]] T const&& as() const&& {
        if constexpr (std::is_reference_v<T>) {
            return std::move(**held<std::remove_reference_t<T> const*>());
        } else {
            return std::move(*held<T const>());
        }
    }

private:
    template <class T>
    [[nodiscard]] T* held() const {
        if constexpr (requires { sizeof(T); }) {
            static_assert(sizeof(T) <= Size, "the type is larger than the game's member it stands for");
        }
        return reinterpret_cast<T*>(const_cast<std::byte*>(data));
    }
};

template <size_t Align, size_t Size, class T>
struct TypedStorageImpl {
    alignas(Align) std::byte data[Size];

    template <class... Args>
    constexpr TypedStorageImpl(Args&&... args) {
        std::construct_at(this->operator->(), std::forward<Args>(args)...);
    }

    template <class U = T>
        requires requires { typename U::value_type; }
              && std::is_constructible_v<U, std::initializer_list<typename U::value_type>>
    constexpr TypedStorageImpl(std::initializer_list<typename U::value_type> list) {
        std::construct_at(this->operator->(), list);
    }

    TypedStorageImpl(TypedStorageImpl const& other) { std::construct_at(this->operator->(), other.get()); }

    TypedStorageImpl(TypedStorageImpl&& other) noexcept(std::is_nothrow_move_constructible_v<T>) {
        std::construct_at(this->operator->(), std::move(other.get()));
    }

    template <class U>
    constexpr T& operator=(U&& u) {
        get().operator=(std::forward<U>(u));
        return get();
    }

    T& operator=(TypedStorageImpl const& u) {
        get().operator=(u.get());
        return get();
    }

    T& operator=(TypedStorageImpl&& u) {
        get().operator=(std::move(u.get()));
        return get();
    }

    constexpr ~TypedStorageImpl() { std::destroy_at(this->operator->()); }

    [[nodiscard]] T*        operator->() { return held(); }
    [[nodiscard]] T const*  operator->() const { return held(); }
    [[nodiscard]] T&        get() & { return *held(); }
    [[nodiscard]] T const&  get() const& { return *held(); }
    [[nodiscard]] T&&       get() && { return std::move(*held()); }
    [[nodiscard]] T const&& get() const&& { return std::move(*held()); }
    [[nodiscard]] T&        operator*() & { return get(); }
    [[nodiscard]] T const&  operator*() const& { return get(); }
    [[nodiscard]] T&&       operator*() && { return std::move(get()); }
    [[nodiscard]] T const&& operator*() const&& { return std::move(get()); }
    [[nodiscard]]           operator T&() { return get(); }
    [[nodiscard]]           operator T const&() const { return get(); }

private:
    [[nodiscard]] T* held() const {
        static_assert(sizeof(T) <= Size, "the type is larger than the game's member it stands for");
        return reinterpret_cast<T*>(const_cast<std::byte*>(data));
    }
};

template <size_t A, size_t S, class T>
struct TypedStorageType {
    using Type = TypedStorageImpl<A, S, std::remove_cv_t<T>>;
};
template <size_t A, size_t S, class T>
    requires(std::is_reference_v<T> || (std::is_scalar_v<T> && !std::is_member_pointer_v<T>))
struct TypedStorageType<A, S, T> {
    using Type = T;
};
template <size_t A, size_t S, class T>
struct TypedStorageType<A, S, gsl::not_null<T>> {
    using Type = gsl::not_null<T>;
};
template <size_t A, size_t S, class T>
struct TypedStorageType<A, S, std::unique_ptr<T>> {
    using Type = std::unique_ptr<T>;
};
template <size_t A, size_t S, class T>
struct TypedStorageType<A, S, std::shared_ptr<T>> {
    using Type = std::shared_ptr<T>;
};
template <size_t A, size_t S, class T>
struct TypedStorageType<A, S, std::weak_ptr<T>> {
    using Type = std::weak_ptr<T>;
};
template <size_t A, size_t S, class T, size_t N>
struct TypedStorageType<A, S, T[N]> {
    using Type = TypedStorageType<A, S / N, T>::Type[N];
};

template <size_t A, size_t S, class T>
using TypedStorage = TypedStorageType<A, S, T>::Type;

template <auto Fn>
struct VirtualThisBase {};

template <class Signature, class Type>
using MemberFunctionPointer = Signature Type::*;

} // namespace ll

#define LL_VIRTUAL_THIS_BASE(TYPE, FUNCTION, SIGNATURE, BASE)                                                          \
    template <>                                                                                                        \
    struct ll::VirtualThisBase<static_cast<::ll::MemberFunctionPointer<SIGNATURE, TYPE>>(&TYPE::FUNCTION)>             \
    : ::std::type_identity<BASE> {}
