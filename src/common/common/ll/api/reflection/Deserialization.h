#pragma once
#include "fmt/format.h"
#include "ll/api/base/FixedString.h"
#include "ll/api/reflection/Reflection.h"
#include "ll/api/reflection/ReflectionError.h"
#include "ll/api/reflection/Serializer.h"
#include "mc/deps/nbt/CompoundTagVariant.h"
#include <algorithm>
#include <array>
#include <cmath>
#include <limits>
#include <memory>
#include <new>
#include <optional>
#include <string_view>
#include <utility>

// Priority:
// 11. Arithmetic
// 10. Custom Specialization
// 9.  Optional / Dispatcher
// 8.  IsVectorBase
// 7.  Enum
// 6.  Variant
// 5.  String
// 4.  TupleLike
// 3.  ArrayLike
// 2.  Associative
// 1.  Reflectable
// 0.  Convertible

namespace ll::reflection {

namespace detail {

template <class J>
constexpr bool is_tag_ptr_v = std::same_as<std::remove_cvref_t<J>, UniqueTagPtr>;

template <class J>
constexpr bool is_nbt_node_v = std::same_as<std::remove_cvref_t<J>, CompoundTagVariant> || is_tag_ptr_v<J>;

template <class T, class J, class F>
constexpr bool reads_tag_as_variant_v = false;

template <class T, class J, class F>
    requires(is_tag_ptr_v<J>)
constexpr bool reads_tag_as_variant_v<T, J, F> =
    has_inplace_deserializer_v<T, CompoundTagVariant, F> || has_value_deserializer_v<T, CompoundTagVariant, F>;

template <class F>
using formatted_key_t = std::conditional_t<
    std::is_convertible_v<std::invoke_result_t<F const&, std::string_view>, std::string_view>,
    std::remove_cvref_t<std::invoke_result_t<F const&, std::string_view>>,
    std::string>;

template <class J, class K>
[[nodiscard]] inline auto find_member(J& j, K const& key) {
    if constexpr (is_nbt_node_v<J>) {
        CompoundTagVariant const* member = nullptr;
        if (j.is_object()) {
            auto const& tags = std::as_const(j).template get<CompoundTag>().mTags;
            if (auto const found = tags.find(std::string_view{key}); found != tags.end()) {
                member = std::addressof(found->second);
            }
        }
        return member;
    } else if constexpr (requires {
                             j.find(key) == j.end();
                             requires std::same_as<std::remove_cvref_t<decltype(*j.find(key))>, std::remove_cv_t<J>>;
                         }) {
        auto const found = j.find(key);
        return found == j.end() ? nullptr : std::addressof(*found);
    } else {
        return j.contains(key) ? std::addressof(j[key]) : nullptr;
    }
}

template <class J, class Child>
[[nodiscard]] inline decltype(auto) bind_child(Child& child) {
    if constexpr (is_nbt_node_v<J>) {
        if constexpr (std::is_lvalue_reference_v<J>) {
            return std::as_const(child);
        } else {
            return std::move(std::as_const(child));
        }
    } else if constexpr (std::is_lvalue_reference_v<J>) {
        return static_cast<J&&>(child);
    } else {
        return std::remove_cvref_t<J>(child);
    }
}

[[nodiscard]] inline UniqueTagPtr const& end_tag_slot() {
    static UniqueTagPtr const slot{std::make_unique<EndTag>()};
    return slot;
}

[[nodiscard]] inline CompoundTagVariant number_tag(UniqueTagPtr const& tag) {
    switch (tag.getId()) {
    case ::Tag::Byte:
        return static_cast<::ByteTag const&>(*tag);
    case ::Tag::Short:
        return static_cast<::ShortTag const&>(*tag);
    case ::Tag::Int:
        return static_cast<::IntTag const&>(*tag);
    case ::Tag::Int64:
        return static_cast<::Int64Tag const&>(*tag);
    case ::Tag::Float:
        return static_cast<::FloatTag const&>(*tag);
    case ::Tag::Double:
        return static_cast<::DoubleTag const&>(*tag);
    default:
        return {};
    }
}

template <class J>
[[nodiscard]] inline decltype(auto) object_items(J const& j) {
    if constexpr (is_tag_ptr_v<J>) {
        return std::as_const(j.template get<CompoundTag>().mTags);
    } else {
        return j.items();
    }
}

constexpr size_t nbtIntegerWidth(CompoundTagVariant const& tag) noexcept {
    if (tag.hold(::Tag::Byte)) return sizeof(::ByteTag::data);
    if (tag.hold(::Tag::Short)) return sizeof(::ShortTag::data);
    if (tag.hold(::Tag::Int)) return sizeof(::IntTag::data);
    if (tag.hold(::Tag::Int64)) return sizeof(::Int64Tag::data);
    return 0;
}

template <class T>
class AbsentDefaults {
public:
    AbsentDefaults() noexcept {}

    AbsentDefaults(AbsentDefaults const&)            = delete;
    AbsentDefaults& operator=(AbsentDefaults const&) = delete;

    ~AbsentDefaults() {
        if (mBuilt) {
            std::destroy_at(std::addressof(mValue));
        }
    }

    [[nodiscard]] T& get() {
        if (!mBuilt) {
            ::new (static_cast<void*>(std::addressof(mValue))) T{};
            mBuilt = true;
        }
        return mValue;
    }

private:
    union {
        T mValue;
    };
    bool mBuilt{};
};

template <class T, class F>
class MemberKeys {
public:
    using Key = formatted_key_t<F>;

    std::array<Key, member_count_v<T>> keys;

    explicit MemberKeys(F const& keyFormatter) : keys(formatted(keyFormatter)) {
        if constexpr (rejects_unknown_fields_v<F>) {
            std::ranges::transform(keys, mSorted.begin(), [](Key const& key) { return std::string_view{key}; });
            std::ranges::sort(mSorted);
        }
    }

    MemberKeys(MemberKeys const&)            = delete;
    MemberKeys& operator=(MemberKeys const&) = delete;

    [[nodiscard]] bool contains(std::string_view key) const { return std::ranges::binary_search(mSorted, key); }

private:
    std::array<std::string_view, member_count_v<T>> mSorted{};

    [[nodiscard]] static std::array<Key, member_count_v<T>> formatted(F const& keyFormatter) {
        if constexpr (member_count_v<T> == 0) {
            return {};
        } else {
            return [&]<size_t... I>(std::index_sequence<I...>) {
                return std::array<Key, sizeof...(I)>{Key(keyFormatter(member_name_array_v<T>[I]))...};
            }(std::make_index_sequence<member_count_v<T>>{});
        }
    }
};

template <class T, class F>
[[nodiscard]] inline decltype(auto) member_keys(F const& keyFormatter) {
    if constexpr (std::is_empty_v<F>) {
        static MemberKeys<T, F> const cached{keyFormatter};
        return (cached);
    } else {
        return MemberKeys<T, F>{keyFormatter};
    }
}

} // namespace detail

namespace {

template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<11>)
    requires(std::is_arithmetic_v<std::remove_cvref_t<T>>);
template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<10>)
    requires(
        detail::has_value_deserializer_v<std::remove_cvref_t<T>, J, F>
        || detail::is_string_serializable_v<std::remove_cvref_t<T>>
    );
template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<9>)
    requires(concepts::IsOptional<std::remove_cvref_t<T>>);
template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<9>)
    requires(concepts::IsDispatcher<std::remove_cvref_t<T>>);
template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<8>)
    requires(concepts::IsVectorBase<std::remove_cvref_t<T>>);
template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<7>)
    requires(std::is_enum_v<std::remove_cvref_t<T>>);
template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<6>)
    requires(concepts::IsVariant<std::remove_cvref_t<T>>);
template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<5>)
    requires(
        concepts::IsString<std::remove_cvref_t<T>> && std::is_assignable_v<std::remove_cvref_t<T>&, std::string>
        && !std::same_as<std::remove_cvref_t<T>, std::string_view>
    );
template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<5>)
    requires(std::same_as<std::remove_cvref_t<T>, std::string_view>);
template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<4>)
    requires(concepts::TupleLike<std::remove_cvref_t<T>>);
template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<3>)
    requires(concepts::ArrayLike<std::remove_cvref_t<T>>);
template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<2>)
    requires(concepts::Associative<std::remove_cvref_t<T>>);
template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<1>)
    requires(Reflectable<std::remove_cvref_t<T>>);
template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<0>);

template <class T, class J, IsKeyFormatter F>
inline Expected<> deserialize_inplace_impl(T& t, J&& j, F const& keyFormatter)
    requires(detail::has_inplace_deserializer_v<std::remove_cvref_t<T>, J, F>);

template <class T, class V>
inline void replace_deserialized_value(T& target, V&& value);

template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_construct(J&& j, F const& keyFormatter);

} // namespace

namespace detail {

template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_element(J&& j, size_t index, F const& keyFormatter) {
    if constexpr (is_nbt_node_v<J>) {
        auto const& element = std::as_const(j)[index];
        return deserialize_construct<T>(bind_child<J>(element ? element : end_tag_slot()), keyFormatter);
    } else if constexpr (std::is_lvalue_reference_v<J&&>) {
        return deserialize_construct<T>(static_cast<J&&>(j[index]), keyFormatter);
    } else {
        return deserialize_construct<T>(std::remove_cvref_t<J>(j[index]), keyFormatter);
    }
}

} // namespace detail

template <class T, class J, IsKeyFormatter F>
inline Expected<> deserialize(T& t, J&& j, F const& keyFormatter) noexcept try {
    using RT = std::remove_cvref_t<T>;
    if constexpr (detail::reads_tag_as_variant_v<RT, J, F>) {
        return deserialize(t, CompoundTagVariant{std::as_const(j)}, keyFormatter);
    } else if constexpr (detail::has_inplace_deserializer_v<RT, J, F>) {
        return deserialize_inplace_impl(t, std::forward<J>(j), keyFormatter);
    } else {
        auto value = deserialize_impl<RT>(std::forward<J>(j), keyFormatter, meta::PriorityTag<11>{});
        if (!value) return forwardError(value.error());
        replace_deserialized_value(t, std::move(*value));
        return {};
    }
} catch (...) {
    return makeExceptionError();
}

template <class T, class J>
inline Expected<> deserialize(T& t, J&& j) noexcept {
    return deserialize<T>(t, std::forward<J>(j), detail::default_key_formatter);
}

template <class T, class J, IsKeyFormatter F>
inline Expected<T> deserialize_to(J&& j, F const& keyFormatter) noexcept try {
    return deserialize_construct<T>(std::forward<J>(j), keyFormatter);
} catch (...) {
    return makeExceptionError();
}

template <class T, class J>
inline Expected<T> deserialize_to(J&& j) noexcept {
    return deserialize_to<T>(std::forward<J>(j), detail::default_key_formatter);
}

namespace {

template <class T, class J, IsKeyFormatter F>
constexpr bool can_deserialize_construct_from_inplace_v =
    std::is_default_constructible_v<std::remove_cvref_t<T>>
    && detail::has_inplace_deserializer_v<std::remove_cvref_t<T>, J, F>;

template <class T, class J, IsKeyFormatter F>
inline Expected<> deserialize_inplace_impl(T& t, J&& j, F const& keyFormatter)
    requires(detail::has_inplace_deserializer_v<std::remove_cvref_t<T>, J, F>)
{
    using RT = std::remove_cvref_t<T>;
    using JT = std::remove_cvref_t<J>;
    if constexpr (requires { Serializer<RT, JT>::deserialize(t, std::forward<J>(j), keyFormatter); }) {
        return Serializer<RT, JT>::deserialize(t, std::forward<J>(j), keyFormatter);
    } else if constexpr (requires { Serializer<RT, JT>::deserialize(t, std::forward<J>(j)); }) {
        return Serializer<RT, JT>::deserialize(t, std::forward<J>(j));
    } else if constexpr (requires { Serializer<RT>::deserialize(t, std::forward<J>(j), keyFormatter); }) {
        return Serializer<RT>::deserialize(t, std::forward<J>(j), keyFormatter);
    } else if constexpr (requires { Serializer<RT>::deserialize(t, std::forward<J>(j)); }) {
        return Serializer<RT>::deserialize(t, std::forward<J>(j));
    } else if constexpr (requires { Serializer<RT>::template deserialize<JT>(t, std::forward<J>(j), keyFormatter); }) {
        return Serializer<RT>::template deserialize<JT>(t, std::forward<J>(j), keyFormatter);
    } else {
        return Serializer<RT>::template deserialize<JT>(t, std::forward<J>(j));
    }
}

template <class T, class V>
inline void replace_deserialized_value(T& target, V&& value) {
    using target_type = std::remove_cvref_t<T>;
    using value_type  = std::remove_cvref_t<V>;

    static_assert(
        std::same_as<target_type, value_type>,
        "replace_deserialized_value requires the constructed value to match the target type"
    );

    if constexpr (std::is_assignable_v<T&, V&&>) {
        target = std::forward<V>(value);
    } else {
        static_assert(!std::is_const_v<target_type>, "deserialize target must not be const");
        static_assert(!std::is_reference_v<T>, "deserialize target must not be a reference");
        static_assert(
            std::is_constructible_v<target_type, V&&>,
            "deserialize target must be assignable or constructible from the deserialized value"
        );
        std::destroy_at(std::addressof(target));
        std::construct_at(std::addressof(target), std::forward<V>(value));
    }
}

template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_construct(J&& j, F const& keyFormatter) {
    using RT = std::remove_cvref_t<T>;
    if constexpr (detail::reads_tag_as_variant_v<RT, J, F>) {
        return deserialize_construct<T>(CompoundTagVariant{std::as_const(j)}, keyFormatter);
    } else if constexpr (can_deserialize_construct_from_inplace_v<RT, J, F>) {
        RT   value{};
        auto res = deserialize(value, std::forward<J>(j), keyFormatter);
        if (!res) return forwardError(res.error());
        return value;
    } else {
        return deserialize_impl<T>(std::forward<J>(j), keyFormatter, meta::PriorityTag<11>{});
    }
}

template <class T, class V>
inline void array_append_value(T& t, V&& value) {
    if constexpr (requires(T& a, std::remove_cvref_t<V> v) { a.emplace_back(std::move(v)); }) {
        t.emplace_back(std::forward<V>(value));
    } else if constexpr (requires(T& a, std::remove_cvref_t<V> v) { a.push_back(std::move(v)); }) {
        t.push_back(std::forward<V>(value));
    } else if constexpr (requires(T& a, std::remove_cvref_t<V> v) { a.insert(a.end(), std::move(v)); }) {
        t.insert(t.end(), std::forward<V>(value));
    } else if constexpr (requires(T& a, std::remove_cvref_t<V> v) { a.insert(std::move(v)); }) {
        t.insert(std::forward<V>(value));
    } else {
        static_assert(
            ll::traits::always_false<std::remove_cvref_t<T>>,
            "array-like type must support appending a constructed value for deserialization"
        );
    }
}

template <class T, class K, class V>
inline void associative_insert_value(T& t, K&& key, V&& value) {
    if constexpr (requires(T& a, std::remove_cvref_t<K> k, std::remove_cvref_t<V> v) {
                      a.try_emplace(std::move(k), std::move(v));
                  }) {
        t.try_emplace(std::forward<K>(key), std::forward<V>(value));
    } else if constexpr (requires(T& a, std::remove_cvref_t<K> k, std::remove_cvref_t<V> v) {
                             a.emplace(std::move(k), std::move(v));
                         }) {
        t.emplace(std::forward<K>(key), std::forward<V>(value));
    } else if constexpr (requires(T& a, std::remove_cvref_t<K> k, std::remove_cvref_t<V> v) {
                             a.insert_or_assign(std::move(k), std::move(v));
                         }) {
        t.insert_or_assign(std::forward<K>(key), std::forward<V>(value));
    } else {
        static_assert(
            ll::traits::always_false<std::remove_cvref_t<T>>,
            "associative type must support inserting a constructed mapped value for deserialization"
        );
    }
}

template <auto MemberPtr, bool AllowOptionalMissing, class T, class J, IsKeyFormatter F>
inline Expected<> member_deserialize_impl(T& t, J&& j, F const& keyFormatter) {
    static_assert(!typeNameStem(getRawName<MemberPtr>()).empty(), "member name is empty");
    if (!j.is_object()) return makeDeserObjectTypeError();
    auto       key   = keyFormatter(typeNameStem(getRawName<MemberPtr>()));
    auto const child = detail::find_member(j, key);
    if (!child) {
        using MemberT = decltype(t.*MemberPtr);
        if constexpr (AllowOptionalMissing && concepts::IsOptional<std::remove_cvref_t<MemberT>>) {
            t.*MemberPtr = std::nullopt;
            return {};
        } else {
            return makeDeserMissingRequiredFieldError(std::string{key});
        }
    }
    return deserialize(t.*MemberPtr, detail::bind_child<J>(*child), keyFormatter);
}

template <auto MemberPtr, class T, class D, class J, IsKeyFormatter F>
inline Expected<> member_deserialize_or_impl(T& t, J&& j, D&& defaultValue, F const& keyFormatter) {
    static_assert(!typeNameStem(getRawName<MemberPtr>()).empty(), "member name is empty");
    if (!j.is_object()) return makeDeserObjectTypeError();

    auto       key   = keyFormatter(typeNameStem(getRawName<MemberPtr>()));
    auto const child = detail::find_member(j, key);
    if (!child) {
        t.*MemberPtr = std::forward<D>(defaultValue);
        return {};
    }

    return deserialize(t.*MemberPtr, detail::bind_child<J>(*child), keyFormatter);
}

template <auto MemberPtr, class T, class J, IsKeyFormatter F>
inline Expected<> member_deserialize_default_impl(T& t, J&& j, F const& keyFormatter) {
    static_assert(!typeNameStem(getRawName<MemberPtr>()).empty(), "member name is empty");
    if (!j.is_object()) return makeDeserObjectTypeError();

    auto       key   = keyFormatter(typeNameStem(getRawName<MemberPtr>()));
    auto const child = detail::find_member(j, key);
    if (!child) {
        return {};
    }

    return deserialize(t.*MemberPtr, detail::bind_child<J>(*child), keyFormatter);
}

template <ll::FixedString Key, bool AllowOptionalMissing, class T, class J, IsKeyFormatter F>
inline Expected<> field_deserialize_impl(T& t, J&& j, F const& keyFormatter) {
    static_assert(Key.size() != 0, "field name is empty");
    if (!j.is_object()) return makeDeserObjectTypeError();

    auto       key   = keyFormatter(Key.sv());
    auto const child = detail::find_member(j, key);
    if (!child) {
        if constexpr (AllowOptionalMissing && concepts::IsOptional<std::remove_cvref_t<T>>) {
            t = std::nullopt;
            return {};
        } else {
            return makeDeserMissingRequiredFieldError(std::string{key});
        }
    }

    return deserialize(t, detail::bind_child<J>(*child), keyFormatter);
}

template <ll::FixedString Key, class T, class D, class J, IsKeyFormatter F>
inline Expected<> field_deserialize_or_impl(T& t, J&& j, D&& defaultValue, F const& keyFormatter) {
    static_assert(Key.size() != 0, "field name is empty");
    if (!j.is_object()) return makeDeserObjectTypeError();

    auto       key   = keyFormatter(Key.sv());
    auto const child = detail::find_member(j, key);
    if (!child) {
        t = std::forward<D>(defaultValue);
        return {};
    }

    return deserialize(t, detail::bind_child<J>(*child), keyFormatter);
}

template <ll::FixedString Key, class T, class J, IsKeyFormatter F>
inline Expected<> field_deserialize_default_impl(T& t, J&& j, F const& keyFormatter) {
    static_assert(Key.size() != 0, "field name is empty");
    if (!j.is_object()) return makeDeserObjectTypeError();

    auto       key   = keyFormatter(Key.sv());
    auto const child = detail::find_member(j, key);
    if (!child) {
        return {};
    }

    return deserialize(t, detail::bind_child<J>(*child), keyFormatter);
}

} // namespace

template <auto MemberPtr, class T, class J, IsKeyFormatter F>
inline Expected<> member_deserialize(T& t, J&& j, F const& keyFormatter) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return member_deserialize_impl<MemberPtr, true>(t, std::forward<J>(j), keyFormatter);
}

template <auto MemberPtr, class T, class J, IsKeyFormatter F>
inline Expected<> member_deserialize_required(T& t, J&& j, F const& keyFormatter) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return member_deserialize_impl<MemberPtr, false>(t, std::forward<J>(j), keyFormatter);
}

template <auto MemberPtr, class T, class D, class J, IsKeyFormatter F>
inline Expected<> member_deserialize_or(T& t, J&& j, D&& defaultValue, F const& keyFormatter) noexcept
    requires(
        !IsKeyFormatter<std::remove_cvref_t<D>>
        && (!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
    )
{
    return member_deserialize_or_impl<MemberPtr>(t, std::forward<J>(j), std::forward<D>(defaultValue), keyFormatter);
}

template <ll::FixedString Key, class T, class J, IsKeyFormatter F>
inline Expected<> field_deserialize(T& t, J&& j, F const& keyFormatter) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return field_deserialize_impl<Key, true>(t, std::forward<J>(j), keyFormatter);
}

template <ll::FixedString Key, class T, class J, IsKeyFormatter F>
inline Expected<> field_deserialize_required(T& t, J&& j, F const& keyFormatter) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return field_deserialize_impl<Key, false>(t, std::forward<J>(j), keyFormatter);
}

template <ll::FixedString Key, class T, class D, class J, IsKeyFormatter F>
inline Expected<> field_deserialize_or(T& t, J&& j, D&& defaultValue, F const& keyFormatter) noexcept
    requires(
        !IsKeyFormatter<std::remove_cvref_t<D>>
        && (!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
    )
{
    return field_deserialize_or_impl<Key>(t, std::forward<J>(j), std::forward<D>(defaultValue), keyFormatter);
}

template <auto MemberPtr, class T, class J, IsKeyFormatter F>
inline Expected<> member_deserialize(T& t, J const& j, F const& keyFormatter) noexcept {
    return member_deserialize_impl<MemberPtr, true>(t, j, keyFormatter);
}

template <auto MemberPtr, class T, class J, IsKeyFormatter F>
inline Expected<> member_deserialize_required(T& t, J const& j, F const& keyFormatter) noexcept {
    return member_deserialize_impl<MemberPtr, false>(t, j, keyFormatter);
}

template <auto MemberPtr, class T, class D, class J, IsKeyFormatter F>
inline Expected<> member_deserialize_or(T& t, J const& j, D&& defaultValue, F const& keyFormatter) noexcept
    requires(!IsKeyFormatter<std::remove_cvref_t<D>>)
{
    return member_deserialize_or_impl<MemberPtr>(t, j, std::forward<D>(defaultValue), keyFormatter);
}

template <ll::FixedString Key, class T, class J, IsKeyFormatter F>
inline Expected<> field_deserialize(T& t, J const& j, F const& keyFormatter) noexcept {
    return field_deserialize_impl<Key, true>(t, j, keyFormatter);
}

template <ll::FixedString Key, class T, class J, IsKeyFormatter F>
inline Expected<> field_deserialize_required(T& t, J const& j, F const& keyFormatter) noexcept {
    return field_deserialize_impl<Key, false>(t, j, keyFormatter);
}

template <ll::FixedString Key, class T, class D, class J, IsKeyFormatter F>
inline Expected<> field_deserialize_or(T& t, J const& j, D&& defaultValue, F const& keyFormatter) noexcept
    requires(!IsKeyFormatter<std::remove_cvref_t<D>>)
{
    return field_deserialize_or_impl<Key>(t, j, std::forward<D>(defaultValue), keyFormatter);
}

template <auto MemberPtr, class T, class J>
inline Expected<> member_deserialize(T& t, J&& j) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return member_deserialize<MemberPtr>(t, std::forward<J>(j), detail::default_key_formatter);
}

template <auto MemberPtr, class T, class J>
inline Expected<> member_deserialize_required(T& t, J&& j) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return member_deserialize_required<MemberPtr>(t, std::forward<J>(j), detail::default_key_formatter);
}

template <auto MemberPtr, class T, class D, class J>
inline Expected<> member_deserialize_or(T& t, J&& j, D&& defaultValue) noexcept
    requires(
        !IsKeyFormatter<std::remove_cvref_t<D>>
        && (!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
    )
{
    return member_deserialize_or<MemberPtr>(
        t,
        std::forward<J>(j),
        std::forward<D>(defaultValue),
        detail::default_key_formatter
    );
}

template <ll::FixedString Key, class T, class J>
inline Expected<> field_deserialize(T& t, J&& j) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return field_deserialize<Key>(t, std::forward<J>(j), detail::default_key_formatter);
}

template <ll::FixedString Key, class T, class J>
inline Expected<> field_deserialize_required(T& t, J&& j) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return field_deserialize_required<Key>(t, std::forward<J>(j), detail::default_key_formatter);
}

template <ll::FixedString Key, class T, class D, class J>
inline Expected<> field_deserialize_or(T& t, J&& j, D&& defaultValue) noexcept
    requires(
        !IsKeyFormatter<std::remove_cvref_t<D>>
        && (!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
    )
{
    return field_deserialize_or<Key>(
        t,
        std::forward<J>(j),
        std::forward<D>(defaultValue),
        detail::default_key_formatter
    );
}

template <auto MemberPtr, class T, class J>
inline Expected<> member_deserialize(T& t, J const& j) noexcept {
    return member_deserialize_impl<MemberPtr, true>(t, j, detail::default_key_formatter);
}

template <auto MemberPtr, class T, class J>
inline Expected<> member_deserialize_required(T& t, J const& j) noexcept {
    return member_deserialize_impl<MemberPtr, false>(t, j, detail::default_key_formatter);
}

template <auto MemberPtr, class T, class D, class J>
inline Expected<> member_deserialize_or(T& t, J const& j, D&& defaultValue) noexcept
    requires(!IsKeyFormatter<std::remove_cvref_t<D>>)
{
    return member_deserialize_or_impl<MemberPtr>(t, j, std::forward<D>(defaultValue), detail::default_key_formatter);
}

template <ll::FixedString Key, class T, class J>
inline Expected<> field_deserialize(T& t, J const& j) noexcept {
    return field_deserialize_impl<Key, true>(t, j, detail::default_key_formatter);
}

template <ll::FixedString Key, class T, class J>
inline Expected<> field_deserialize_required(T& t, J const& j) noexcept {
    return field_deserialize_impl<Key, false>(t, j, detail::default_key_formatter);
}

template <ll::FixedString Key, class T, class D, class J>
inline Expected<> field_deserialize_or(T& t, J const& j, D&& defaultValue) noexcept
    requires(!IsKeyFormatter<std::remove_cvref_t<D>>)
{
    return field_deserialize_or_impl<Key>(t, j, std::forward<D>(defaultValue), detail::default_key_formatter);
}

template <auto MemberPtr, class T, class J, IsKeyFormatter F>
inline Expected<> member(T& t, J&& j, F const& keyFormatter) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return member_deserialize<MemberPtr>(t, std::forward<J>(j), keyFormatter);
}

template <auto MemberPtr, class T, class J, IsKeyFormatter F>
inline Expected<> required_member(T& t, J&& j, F const& keyFormatter) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return member_deserialize_required<MemberPtr>(t, std::forward<J>(j), keyFormatter);
}

template <auto MemberPtr, class T, class D, class J, IsKeyFormatter F>
inline Expected<> default_member(T& t, J&& j, D&& defaultValue, F const& keyFormatter) noexcept
    requires(
        !IsKeyFormatter<std::remove_cvref_t<D>>
        && (!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
    )
{
    return member_deserialize_or<MemberPtr>(t, std::forward<J>(j), std::forward<D>(defaultValue), keyFormatter);
}

template <auto MemberPtr, class T, class J, IsKeyFormatter F>
inline Expected<> default_member(T& t, J&& j, F const& keyFormatter) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return member_deserialize_default_impl<MemberPtr>(t, std::forward<J>(j), keyFormatter);
}

template <ll::FixedString Key, class T, class J, IsKeyFormatter F>
inline Expected<> field(T& t, J&& j, F const& keyFormatter) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return field_deserialize<Key>(t, std::forward<J>(j), keyFormatter);
}

template <ll::FixedString Key, class T, class J, IsKeyFormatter F>
inline Expected<> required_field(T& t, J&& j, F const& keyFormatter) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return field_deserialize_required<Key>(t, std::forward<J>(j), keyFormatter);
}

template <ll::FixedString Key, class T, class D, class J, IsKeyFormatter F>
inline Expected<> default_field(T& t, J&& j, D&& defaultValue, F const& keyFormatter) noexcept
    requires(
        !IsKeyFormatter<std::remove_cvref_t<D>>
        && (!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
    )
{
    return field_deserialize_or<Key>(t, std::forward<J>(j), std::forward<D>(defaultValue), keyFormatter);
}

template <ll::FixedString Key, class T, class J, IsKeyFormatter F>
inline Expected<> default_field(T& t, J&& j, F const& keyFormatter) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return field_deserialize_default_impl<Key>(t, std::forward<J>(j), keyFormatter);
}

template <auto MemberPtr, class T, class J>
inline Expected<> member(T& t, J&& j) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return member<MemberPtr>(t, std::forward<J>(j), detail::default_key_formatter);
}

template <auto MemberPtr, class T, class J>
inline Expected<> required_member(T& t, J&& j) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return required_member<MemberPtr>(t, std::forward<J>(j), detail::default_key_formatter);
}

template <auto MemberPtr, class T, class D, class J>
inline Expected<> default_member(T& t, J&& j, D&& defaultValue) noexcept
    requires(
        !IsKeyFormatter<std::remove_cvref_t<D>>
        && (!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
    )
{
    return default_member<MemberPtr>(
        t,
        std::forward<J>(j),
        std::forward<D>(defaultValue),
        detail::default_key_formatter
    );
}

template <auto MemberPtr, class T, class J>
inline Expected<> default_member(T& t, J&& j) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return member_deserialize_default_impl<MemberPtr>(t, std::forward<J>(j), detail::default_key_formatter);
}

template <ll::FixedString Key, class T, class J>
inline Expected<> field(T& t, J&& j) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return field<Key>(t, std::forward<J>(j), detail::default_key_formatter);
}

template <ll::FixedString Key, class T, class J>
inline Expected<> required_field(T& t, J&& j) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return required_field<Key>(t, std::forward<J>(j), detail::default_key_formatter);
}

template <ll::FixedString Key, class T, class D, class J>
inline Expected<> default_field(T& t, J&& j, D&& defaultValue) noexcept
    requires(
        !IsKeyFormatter<std::remove_cvref_t<D>>
        && (!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
    )
{
    return default_field<Key>(t, std::forward<J>(j), std::forward<D>(defaultValue), detail::default_key_formatter);
}

template <ll::FixedString Key, class T, class J>
inline Expected<> default_field(T& t, J&& j) noexcept
    requires(!std::is_lvalue_reference_v<J&&> || std::is_const_v<std::remove_reference_t<J>>)
{
    return field_deserialize_default_impl<Key>(t, std::forward<J>(j), detail::default_key_formatter);
}

template <auto MemberPtr, class T, class J, IsKeyFormatter F>
inline Expected<> member(T& t, J const& j, F const& keyFormatter) noexcept {
    return member_deserialize<MemberPtr>(t, j, keyFormatter);
}

template <auto MemberPtr, class T, class J, IsKeyFormatter F>
inline Expected<> required_member(T& t, J const& j, F const& keyFormatter) noexcept {
    return member_deserialize_required<MemberPtr>(t, j, keyFormatter);
}

template <auto MemberPtr, class T, class D, class J, IsKeyFormatter F>
inline Expected<> default_member(T& t, J const& j, D&& defaultValue, F const& keyFormatter) noexcept
    requires(!IsKeyFormatter<std::remove_cvref_t<D>>)
{
    return member_deserialize_or<MemberPtr>(t, j, std::forward<D>(defaultValue), keyFormatter);
}

template <auto MemberPtr, class T, class J, IsKeyFormatter F>
inline Expected<> default_member(T& t, J const& j, F const& keyFormatter) noexcept {
    return member_deserialize_default_impl<MemberPtr>(t, j, keyFormatter);
}

template <ll::FixedString Key, class T, class J, IsKeyFormatter F>
inline Expected<> field(T& t, J const& j, F const& keyFormatter) noexcept {
    return field_deserialize<Key>(t, j, keyFormatter);
}

template <ll::FixedString Key, class T, class J, IsKeyFormatter F>
inline Expected<> required_field(T& t, J const& j, F const& keyFormatter) noexcept {
    return field_deserialize_required<Key>(t, j, keyFormatter);
}

template <ll::FixedString Key, class T, class D, class J, IsKeyFormatter F>
inline Expected<> default_field(T& t, J const& j, D&& defaultValue, F const& keyFormatter) noexcept
    requires(!IsKeyFormatter<std::remove_cvref_t<D>>)
{
    return field_deserialize_or<Key>(t, j, std::forward<D>(defaultValue), keyFormatter);
}

template <ll::FixedString Key, class T, class J, IsKeyFormatter F>
inline Expected<> default_field(T& t, J const& j, F const& keyFormatter) noexcept {
    return field_deserialize_default_impl<Key>(t, j, keyFormatter);
}

template <auto MemberPtr, class T, class J>
inline Expected<> member(T& t, J const& j) noexcept {
    return member<MemberPtr>(t, j, detail::default_key_formatter);
}

template <auto MemberPtr, class T, class J>
inline Expected<> required_member(T& t, J const& j) noexcept {
    return required_member<MemberPtr>(t, j, detail::default_key_formatter);
}

template <auto MemberPtr, class T, class D, class J>
inline Expected<> default_member(T& t, J const& j, D&& defaultValue) noexcept
    requires(!IsKeyFormatter<std::remove_cvref_t<D>>)
{
    return default_member<MemberPtr>(t, j, std::forward<D>(defaultValue), detail::default_key_formatter);
}

template <auto MemberPtr, class T, class J>
inline Expected<> default_member(T& t, J const& j) noexcept {
    return member_deserialize_default_impl<MemberPtr>(t, j, detail::default_key_formatter);
}

template <ll::FixedString Key, class T, class J>
inline Expected<> field(T& t, J const& j) noexcept {
    return field<Key>(t, j, detail::default_key_formatter);
}

template <ll::FixedString Key, class T, class J>
inline Expected<> required_field(T& t, J const& j) noexcept {
    return required_field<Key>(t, j, detail::default_key_formatter);
}

template <ll::FixedString Key, class T, class D, class J>
inline Expected<> default_field(T& t, J const& j, D&& defaultValue) noexcept
    requires(!IsKeyFormatter<std::remove_cvref_t<D>>)
{
    return default_field<Key>(t, j, std::forward<D>(defaultValue), detail::default_key_formatter);
}

template <ll::FixedString Key, class T, class J>
inline Expected<> default_field(T& t, J const& j) noexcept {
    return field_deserialize_default_impl<Key>(t, j, detail::default_key_formatter);
}

namespace {

template <class T, class J, IsKeyFormatter F, size_t I = 0, class... Args>
inline Expected<std::remove_cvref_t<T>> tuple_deserialize_value(J&& j, F const& keyFormatter, Args&&... args) {
    using RT = std::remove_cvref_t<T>;
    if constexpr (I == std::tuple_size_v<RT>) {
        return RT{std::forward<Args>(args)...};
    } else {
        using element_type = std::remove_cvref_t<std::tuple_element_t<I, RT>>;
        auto value         = detail::deserialize_element<element_type>(std::forward<J>(j), I, keyFormatter);
        if (!value) {
            return makeDeserIndexError(I, value.error());
        }
        return tuple_deserialize_value<RT, J, F, I + 1>(
            std::forward<J>(j),
            keyFormatter,
            std::forward<Args>(args)...,
            std::move(*value)
        );
    }
}

template <class T, class J, class Keys, IsKeyFormatter F, size_t I = 0, class... Args>
inline Expected<std::remove_cvref_t<T>> reflectable_deserialize_value(
    J&&                                             j,
    Keys const&                                     keys,
    detail::AbsentDefaults<std::remove_cvref_t<T>>& defaults,
    F const&                                        keyFormatter,
    Args&&... args
) {
    using RT = std::remove_cvref_t<T>;
    if constexpr (I == member_count_v<RT>) {
        return Expected<RT>{std::in_place, std::forward<Args>(args)...};
    } else {
        using member_type = std::remove_cvref_t<member_t<I, RT>>;
        std::string_view const key{keys[I]};
        auto const             child = detail::find_member(j, key);
        if (!child) {
            if constexpr (detail::keeps_absent_fields_v<F>) {
                return reflectable_deserialize_value<RT, J, Keys, F, I + 1>(
                    std::forward<J>(j),
                    keys,
                    defaults,
                    keyFormatter,
                    std::forward<Args>(args)...,
                    std::move(boost::pfr::get<I>(defaults.get()))
                );
            } else if constexpr (concepts::IsOptional<member_type>) {
                return reflectable_deserialize_value<RT, J, Keys, F, I + 1>(
                    std::forward<J>(j),
                    keys,
                    defaults,
                    keyFormatter,
                    std::forward<Args>(args)...,
                    member_type{std::nullopt}
                );
            } else {
                return makeDeserMissingRequiredFieldError(std::string{key});
            }
        }

        auto value = deserialize_construct<member_type>(detail::bind_child<J>(*child), keyFormatter);
        if (!value) {
            return makeDeserMemberError(key, value.error());
        }
        return reflectable_deserialize_value<RT, J, Keys, F, I + 1>(
            std::forward<J>(j),
            keys,
            defaults,
            keyFormatter,
            std::forward<Args>(args)...,
            std::move(*value)
        );
    }
}

// std::in_range rejects the character types on the MSVC STL, so the check is spelled out here.
template <class RT>
    requires(std::integral<RT>)
constexpr bool isRepresentable(int64 value) noexcept {
    if constexpr (std::is_signed_v<RT>) {
        return value >= static_cast<int64>((std::numeric_limits<RT>::lowest)())
            && value <= static_cast<int64>((std::numeric_limits<RT>::max)());
    } else {
        return value >= 0 && static_cast<uint64>(value) <= static_cast<uint64>((std::numeric_limits<RT>::max)());
    }
}

template <class RT>
    requires(std::integral<RT>)
constexpr bool isRepresentable(uint64 value) noexcept {
    return value <= static_cast<uint64>((std::numeric_limits<RT>::max)());
}

template <class RT>
    requires(std::integral<RT> && !std::same_as<RT, bool>)
inline Expected<RT> narrowIntegral(int64 value) {
    if (!isRepresentable<RT>(value)) {
        return makeDeserNumberRangeError(fmt::to_string(value), type_name_v<RT>);
    }
    return static_cast<RT>(value);
}

template <class RT>
    requires(std::integral<RT> && !std::same_as<RT, bool>)
inline Expected<RT> narrowIntegral(uint64 value) {
    if (!isRepresentable<RT>(value)) {
        return makeDeserNumberRangeError(fmt::to_string(value), type_name_v<RT>);
    }
    return static_cast<RT>(value);
}

template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<11>)
    requires(std::is_arithmetic_v<std::remove_cvref_t<T>>)
{
    using RT = std::remove_cvref_t<T>;
    if (!j.is_number() && !j.is_boolean()) return makeDeserArithmeticTypeError();

    if constexpr (detail::is_tag_ptr_v<J>) {
        return deserialize_impl<T>(detail::number_tag(j), keyFormatter, meta::PriorityTag<11>{});
    } else if constexpr (std::same_as<RT, bool>) {
        return static_cast<RT>(j);
    } else if constexpr (std::integral<RT> && !std::same_as<RT, bool>) {
        if (!j.is_number()) return static_cast<RT>(static_cast<bool>(j));
        if constexpr (std::unsigned_integral<RT> && std::same_as<std::remove_cvref_t<J>, CompoundTagVariant>) {
            if (detail::nbtIntegerWidth(j) == sizeof(RT)) return static_cast<RT>(static_cast<int64>(j));
        }
        if (j.is_number_float()) {
            auto value = static_cast<double>(j);
            if (std::trunc(value) != value) return makeDeserNumberFractionError(fmt::to_string(value));
            // Both bounds are powers of two and therefore exact, so widening below cannot overflow and
            // the remaining range check is left to narrowIntegral.
            if constexpr (std::unsigned_integral<RT>) {
                if (value < 0.0 || value >= std::ldexp(1.0, 64)) {
                    return makeDeserNumberRangeError(fmt::to_string(value), type_name_v<RT>);
                }
                return narrowIntegral<RT>(static_cast<uint64>(value));
            } else {
                if (value < -std::ldexp(1.0, 63) || value >= std::ldexp(1.0, 63)) {
                    return makeDeserNumberRangeError(fmt::to_string(value), type_name_v<RT>);
                }
                return narrowIntegral<RT>(static_cast<int64>(value));
            }
        }
        if (j.is_number_unsigned()) return narrowIntegral<RT>(static_cast<uint64>(j));
        return narrowIntegral<RT>(static_cast<int64>(j));
    } else {
        // Report values that would otherwise silently turn into an infinity.
        if (j.is_number_float()) {
            auto value = static_cast<double>(j);
            if (std::abs(value) > static_cast<double>((std::numeric_limits<RT>::max)())) {
                return makeDeserNumberRangeError(fmt::to_string(value), type_name_v<RT>);
            }
        }
        return static_cast<RT>(j);
    }
}

template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<10>)
    requires(
        detail::has_value_deserializer_v<std::remove_cvref_t<T>, J, F>
        || detail::is_string_serializable_v<std::remove_cvref_t<T>>
    )
{
    using RT = std::remove_cvref_t<T>;
    if constexpr (detail::has_value_deserializer_v<RT, J, F>) {
        using JT              = std::remove_cvref_t<J>;
        decltype(auto) result = [&]() -> decltype(auto) {
            if constexpr (requires { Serializer<RT, JT>::deserialize(std::forward<J>(j), keyFormatter); }) {
                return Serializer<RT, JT>::deserialize(std::forward<J>(j), keyFormatter);
            } else if constexpr (requires { Serializer<RT, JT>::deserialize(std::forward<J>(j)); }) {
                return Serializer<RT, JT>::deserialize(std::forward<J>(j));
            } else if constexpr (requires { Serializer<RT>::deserialize(std::forward<J>(j), keyFormatter); }) {
                return Serializer<RT>::deserialize(std::forward<J>(j), keyFormatter);
            } else if constexpr (requires { Serializer<RT>::deserialize(std::forward<J>(j)); }) {
                return Serializer<RT>::deserialize(std::forward<J>(j));
            } else if constexpr (requires {
                                     Serializer<RT>::template deserialize<JT>(std::forward<J>(j), keyFormatter);
                                 }) {
                return Serializer<RT>::template deserialize<JT>(std::forward<J>(j), keyFormatter);
            } else {
                return Serializer<RT>::template deserialize<JT>(std::forward<J>(j));
            }
        }();
        using Result = std::remove_cvref_t<decltype(result)>;
        if constexpr (concepts::IsLeviExpected<Result>) {
            if (!result) return forwardError(result.error());
            return std::move(*result);
        } else {
            return std::forward<decltype(result)>(result);
        }
    } else {
        if (!j.is_string()) return makeDeserStringTypeError();
        if constexpr (std::is_lvalue_reference_v<J&&> && concepts::BorrowableStringSource<J>) {
            auto const& text = std::as_const(j).template get_ref<typename std::remove_cvref_t<J>::string_t const&>();
            if (auto res = Serializer<RT>::from_string(std::string_view{text}); res) {
                return *std::move(res);
            } else {
                return forwardError(res.error());
            }
        } else {
            std::string text = std::string{std::forward<J>(j)};
            if (auto res = Serializer<RT>::from_string(text); res) {
                return *std::move(res);
            } else {
                return forwardError(res.error());
            }
        }
    }
}

template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<9>)
    requires(concepts::IsOptional<std::remove_cvref_t<T>>)
{
    using RT         = std::remove_cvref_t<T>;
    using value_type = typename RT::value_type;
    if (j.is_null()) {
        return RT{std::nullopt};
    }
    auto value = deserialize_construct<value_type>(std::forward<J>(j), keyFormatter);
    if (!value) return forwardError(value.error());
    return RT{std::move(*value)};
}

template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<9>)
    requires(concepts::IsDispatcher<std::remove_cvref_t<T>>)
{
    using RT           = std::remove_cvref_t<T>;
    using storage_type = typename RT::storage_type;
    auto storage       = deserialize_construct<storage_type>(std::forward<J>(j), keyFormatter);
    if (!storage) return forwardError(storage.error());
    RT result{std::move(*storage)};
    result.call();
    return result;
}

template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<8>)
    requires(concepts::IsVectorBase<std::remove_cvref_t<T>>)
{
    using RT = std::remove_cvref_t<T>;
    if (!j.is_array()) return makeDeserArrayTypeError();
    RT         result{};
    Expected<> res;
    RT::forEachComponent([&]<typename axis_type, size_t iter> {
        if (res) {
            auto value = detail::deserialize_element<axis_type>(std::forward<J>(j), iter, keyFormatter);
            if (!value) {
                res = makeDeserIndexError(iter, value.error());
            } else {
                result.template get<axis_type, iter>() = std::move(*value);
            }
        }
    });
    if (!res) return forwardError(res.error());
    return result;
}

template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<7>)
    requires(std::is_enum_v<std::remove_cvref_t<T>>)
{
    using enum_type = std::remove_cvref_t<T>;
    if constexpr (detail::is_tag_ptr_v<J>) {
        if (j.is_number()) return deserialize_impl<T>(detail::number_tag(j), keyFormatter, meta::PriorityTag<7>{});
    }
    if (j.is_string()) {
        std::string s = std::string{std::forward<J>(j)};
        if (auto res = detail::string_to_enum<enum_type>(s, keyFormatter)) {
            return *res;
        } else if constexpr (magic_enum::detail::subtype_v<enum_type> == magic_enum::detail::enum_subtype::flags) {
            return makeDeserEnumFlagsValueError(s);
        } else {
            return makeDeserEnumValueError(s);
        }
    } else if (j.is_number()) {
        using underlying_type = std::underlying_type_t<enum_type>;
        if constexpr (std::is_signed_v<underlying_type>) {
            return static_cast<enum_type>(static_cast<underlying_type>(j.template get<std::int64_t>()));
        } else {
            return static_cast<enum_type>(static_cast<underlying_type>(j.template get<std::uint64_t>()));
        }
    } else {
        return makeDeserEnumTypeError();
    }
}

template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<6>)
    requires(concepts::IsVariant<std::remove_cvref_t<T>>)
{
    using RT = std::remove_cvref_t<T>;
    std::optional<RT> matched;

    if constexpr (detail::is_tag_ptr_v<J>) {
        if (j.is_number()) return deserialize_impl<T>(detail::number_tag(j), keyFormatter, meta::PriorityTag<6>{});
    } else {
        [&]<typename... Ts>(std::type_identity<std::variant<Ts...>>) {
            (
                [&] {
                    if (matched.has_value()) return;
                    if constexpr (std::is_arithmetic_v<Ts>) {
                        Expected<Ts> value = [&]() -> Expected<Ts> {
                            if constexpr (std::same_as<Ts, bool>) {
                                if (j.is_boolean()) return j.template get<bool>();
                            } else if constexpr (std::is_floating_point_v<Ts>) {
                                if (j.is_number_float()) {
                                    auto number = j.template get<double>();
                                    if (std::abs(number) <= static_cast<double>((std::numeric_limits<Ts>::max)())) {
                                        return static_cast<Ts>(number);
                                    }
                                }
                            } else if constexpr (std::is_signed_v<Ts>) {
                                if (j.is_number_integer() && !j.is_number_unsigned()) {
                                    auto number = j.template get<int64>();
                                    if (isRepresentable<Ts>(number)) return static_cast<Ts>(number);
                                }
                            } else if constexpr (std::is_unsigned_v<Ts>) {
                                if (j.is_number_unsigned()) {
                                    auto number = j.template get<uint64>();
                                    if (isRepresentable<Ts>(number)) return static_cast<Ts>(number);
                                }
                            }
                            return makeDeserNumberTypeError(j.type_name());
                        }();
                        if (value) {
                            matched.emplace(std::in_place_type<Ts>, std::move(*value));
                        }
                    }
                }(),
                ...);
        }(std::type_identity<RT>{});
    }

    [&]<typename... Ts>(std::type_identity<std::variant<Ts...>>) {
        (
            [&] {
                if (matched.has_value()) return;
                if (auto value = deserialize_construct<Ts>(std::forward<J>(j), keyFormatter); value) {
                    matched.emplace(std::in_place_type<Ts>, std::move(*value));
                }
            }(),
            ...);
    }(std::type_identity<RT>{});

    if (!matched) {
        if constexpr (detail::is_tag_ptr_v<J>) {
            CompoundTagVariant const tag{std::as_const(j)};
            return makeDeserVariantCastError(tag.type_name(), tag.dump());
        } else {
            return makeDeserVariantCastError(j.type_name(), j.dump());
        }
    }
    return std::move(*matched);
}

template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const&, meta::PriorityTag<5>)
    requires(
        concepts::IsString<std::remove_cvref_t<T>> && std::is_assignable_v<std::remove_cvref_t<T>&, std::string>
        && !std::same_as<std::remove_cvref_t<T>, std::string_view>
    )
{
    using RT = std::remove_cvref_t<T>;
    if (!j.is_string()) return makeDeserStringTypeError();
    return RT{std::string{std::forward<J>(j)}};
}

template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const&, meta::PriorityTag<5>)
    requires(std::same_as<std::remove_cvref_t<T>, std::string_view>)
{
    if (!j.is_string()) return makeDeserStringTypeError();
    if constexpr (std::is_lvalue_reference_v<J&&> && concepts::BorrowableStringSource<J>) {
        auto const& text = std::as_const(j).template get_ref<typename std::remove_cvref_t<J>::string_t const&>();
        return std::string_view{text};
    } else {
        return makeDeserStringViewLifetimeError();
    }
}

template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<4>)
    requires(concepts::TupleLike<std::remove_cvref_t<T>>)
{
    using RT = std::remove_cvref_t<T>;
    if (!j.is_array()) return makeDeserArrayTypeError();
    if (j.size() != std::tuple_size_v<RT>) return makeDeserArraySizeError(std::tuple_size_v<RT>);
    return tuple_deserialize_value<RT>(std::forward<J>(j), keyFormatter);
}

template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<3>)
    requires(concepts::ArrayLike<std::remove_cvref_t<T>>)
{
    using RT         = std::remove_cvref_t<T>;
    using value_type = typename RT::value_type;
    if (!j.is_array()) return makeDeserArrayTypeError();
    RT result{};
    if constexpr (requires(RT& a) { a.clear(); }) {
        result.clear();
    }
    auto const size = j.size();
    if constexpr (requires(RT& a) { a.reserve(size); }) {
        result.reserve(size);
    }
    for (size_t i = 0; i < size; ++i) {
        auto value = detail::deserialize_element<value_type>(std::forward<J>(j), i, keyFormatter);
        if (!value) return makeDeserIndexError(i, value.error());
        array_append_value(result, std::move(*value));
    }
    return result;
}

template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<2>)
    requires(concepts::Associative<std::remove_cvref_t<T>>)
{
    using RT = std::remove_cvref_t<T>;
    static_assert(
        detail::is_key_stringifiable_v<typename RT::key_type>,
        "an associative container key has to be a string, an enum, or a type with a "
        "ll::reflection::Serializer<T>::to_string / from_string specialization"
    );
    J const& jConst = j;
    if (!jConst.is_object()) return makeDeserObjectTypeError();
    RT result{};
    if constexpr (requires(RT& a) { a.clear(); }) {
        result.clear();
    }
    for (auto&& [k, v] : detail::object_items(jConst)) {
        std::string_view const keyString{k};
        auto                   keyOpt = string_to_type<typename RT::key_type>(keyString, keyFormatter);
        if (!keyOpt.has_value()) {
            auto error = makeDeserInvalidKeyError(keyString);
            return makeDeserKeyError(keyString, error.error());
        }
        using mapped_type = typename RT::mapped_type;
        auto value        = deserialize_construct<mapped_type>(std::forward<decltype(v)>(v), keyFormatter);
        if (!value) return makeDeserKeyError(keyString, value.error());
        associative_insert_value(result, std::move(*keyOpt), std::move(*value));
    }
    return result;
}

template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const& keyFormatter, meta::PriorityTag<1>)
    requires(Reflectable<std::remove_cvref_t<T>>)
{
    using RT        = std::remove_cvref_t<T>;
    J const& jConst = j;
    if (!jConst.is_object()) return makeDeserObjectTypeError();
    decltype(auto) keys = detail::member_keys<RT>(keyFormatter);
    if constexpr (detail::rejects_unknown_fields_v<F>) {
        for (auto&& [k, v] : detail::object_items(jConst)) {
            std::string_view const key{k};
            if (!keys.contains(key)) {
                return makeDeserUnknownFieldError(key);
            }
        }
    }
    detail::AbsentDefaults<RT> defaults;
    return reflectable_deserialize_value<RT>(std::forward<J>(j), keys.keys, defaults, keyFormatter);
}

template <class T, class J, class F>
constexpr bool use_convertible_deserialize_fallback_v =
    !std::is_arithmetic_v<std::remove_cvref_t<T>> && !detail::has_value_deserializer_v<std::remove_cvref_t<T>, J, F>
    && !concepts::IsOptional<std::remove_cvref_t<T>> && !concepts::IsDispatcher<std::remove_cvref_t<T>>
    && !concepts::IsVectorBase<std::remove_cvref_t<T>> && !std::is_enum_v<std::remove_cvref_t<T>>
    && !concepts::IsVariant<std::remove_cvref_t<T>>
    && !(concepts::IsString<std::remove_cvref_t<T>> && std::is_assignable_v<std::remove_cvref_t<T>&, std::string>)
    && !std::same_as<std::remove_cvref_t<T>, std::string_view> && !concepts::TupleLike<std::remove_cvref_t<T>>
    && !concepts::ArrayLike<std::remove_cvref_t<T>> && !concepts::Associative<std::remove_cvref_t<T>>
    && !Reflectable<std::remove_cvref_t<T>> && std::convertible_to<J, std::remove_cvref_t<T>>;

template <class T, class J, IsKeyFormatter F>
inline Expected<std::remove_cvref_t<T>> deserialize_impl(J&& j, F const&, meta::PriorityTag<0>) {
    using RT = std::remove_cvref_t<T>;
    if constexpr (use_convertible_deserialize_fallback_v<T, J, F>) {
        return static_cast<RT>(j);
    } else {
        static_assert(
            traits::always_false<RT>,
            "cannot deserialize this type: provide a ll::reflection::Serializer<T> specialization, or use an "
            "arithmetic type, a string, an optional, a dispatcher, an enum, a variant, a tuple-like, an array-like "
            "or associative container, or a reflectable aggregate"
        );
    }
}

} // namespace

} // namespace ll::reflection
