#pragma once

#include "mc/_HeaderOutputPredefine.h"

#include "mc/platform/brstd/no_mapped_container_t.h"
#include "mc/platform/brstd/no_value_t.h"

#include <algorithm>
#include <compare>
#include <cstddef>
#include <iterator>
#include <type_traits>
#include <utility>

namespace brstd {

template <typename Key, typename T, typename Compare, typename KeyContainer, typename MappedContainer>
class associative_adapter {
public:
    static constexpr bool no_mapped_container = std::is_same_v<MappedContainer, ::brstd::no_mapped_container_t>;
    static constexpr bool transparent_compare = requires { typename Compare::is_transparent; };

    using key_type              = Key;
    using mapped_type           = std::conditional_t<no_mapped_container, Key, T>;
    using key_compare           = Compare;
    using key_container_type    = KeyContainer;
    using mapped_container_type = MappedContainer;
    using size_type             = typename key_container_type::size_type;
    using difference_type       = typename std::iterator_traits<typename key_container_type::iterator>::difference_type;

private:
    struct no_mapped_iterator {
    public:
        using difference_type   = std::ptrdiff_t;
        using value_type        = ::brstd::no_value_t;
        using reference         = ::brstd::no_value_t&;
        using iterator_category = std::random_access_iterator_tag;

    public:
        reference operator*() const {
            static ::brstd::no_value_t value{};
            return value;
        }

        no_mapped_iterator&  operator++() { return *this; }
        no_mapped_iterator   operator++(int) { return *this; }
        no_mapped_iterator&  operator--() { return *this; }
        no_mapped_iterator   operator--(int) { return *this; }
        no_mapped_iterator&  operator+=(difference_type) { return *this; }
        no_mapped_iterator&  operator-=(difference_type) { return *this; }
        no_mapped_iterator   operator+(difference_type) const { return *this; }
        no_mapped_iterator   operator-(difference_type) const { return *this; }
        difference_type      operator-(no_mapped_iterator const&) const { return 0; }
        bool                 operator==(no_mapped_iterator const&) const  = default;
        std::strong_ordering operator<=>(no_mapped_iterator const&) const = default;
    };

    using mapped_iterator =
        std::conditional_t<no_mapped_container, no_mapped_iterator, typename mapped_container_type::iterator>;
    using mapped_const_iterator =
        std::conditional_t<no_mapped_container, no_mapped_iterator, typename mapped_container_type::const_iterator>;

public:
    template <typename KeysIterator, typename ValuesIterator, typename Reference>
    class iterator_impl {
    public:
        using difference_type   = typename std::iterator_traits<KeysIterator>::difference_type;
        using reference         = Reference;
        using iterator_category = typename std::iterator_traits<KeysIterator>::iterator_category;

    public:
        iterator_impl() = default;
        iterator_impl(KeysIterator keysIt, ValuesIterator valuesIt) : mKeysIt(keysIt), mValuesIt(valuesIt) {}

        reference operator*() const {
            if constexpr (no_mapped_container) {
                return *mKeysIt;
            } else {
                return reference(*mKeysIt, *mValuesIt);
            }
        }

        iterator_impl& operator++() {
            ++mKeysIt;
            ++mValuesIt;
            return *this;
        }

        iterator_impl operator++(int) {
            auto copy = *this;
            ++(*this);
            return copy;
        }

        iterator_impl& operator--() {
            --mKeysIt;
            --mValuesIt;
            return *this;
        }

        iterator_impl operator--(int) {
            auto copy = *this;
            --(*this);
            return copy;
        }

        iterator_impl& operator+=(difference_type offset) {
            mKeysIt   += offset;
            mValuesIt += offset;
            return *this;
        }

        iterator_impl& operator-=(difference_type offset) {
            mKeysIt   -= offset;
            mValuesIt -= offset;
            return *this;
        }

        iterator_impl operator+(difference_type offset) const {
            return iterator_impl(mKeysIt + offset, mValuesIt + offset);
        }

        iterator_impl operator-(difference_type offset) const {
            return iterator_impl(mKeysIt - offset, mValuesIt - offset);
        }

        difference_type      operator-(iterator_impl const& other) const { return mKeysIt - other.mKeysIt; }
        bool                 operator==(iterator_impl const& other) const { return mKeysIt == other.mKeysIt; }
        std::strong_ordering operator<=>(iterator_impl const& other) const { return mKeysIt <=> other.mKeysIt; }

    private:
        KeysIterator   mKeysIt{};
        ValuesIterator mValuesIt{};
    };

public:
    using zip_iterator = iterator_impl<
        typename key_container_type::iterator,
        mapped_iterator,
        std::conditional_t<no_mapped_container, key_type const&, std::pair<key_type const&, T&>>>;
    using const_zip_iterator = iterator_impl<
        typename key_container_type::const_iterator,
        mapped_const_iterator,
        std::conditional_t<no_mapped_container, key_type const&, std::pair<key_type const&, T const&>>>;

    using iterator       = zip_iterator;
    using const_iterator = const_zip_iterator;

    struct containers {
        key_container_type                         keys;
        LL_NO_UNIQUE_ADDRESS mapped_container_type values;
    };

public:
    // mContainers is private, so the key container has to be exposed through an accessor of its own.
    [[nodiscard]] key_container_type const&    keys() const noexcept { return mContainers.keys; }
    [[nodiscard]] mapped_container_type const& values() const noexcept { return mContainers.values; }

    // In the original it is private and only reachable through an inlined public wrapper, which is why it is exposed
    // here next to `emplace_hint`.
    template <class K, class V>
    std::pair<iterator, bool>
    _emplace_before(typename key_container_type::const_iterator position, K&& key, V&& value) {
        auto const offset = static_cast<size_t>(position - mContainers.keys.cbegin());
        auto const keyIt  = mContainers.keys.insert(mContainers.keys.cbegin() + offset, ::std::forward<K>(key));
        auto const valIt  = mContainers.values.insert(mContainers.values.cbegin() + offset, ::std::forward<V>(value));
        return {iterator(keyIt, valIt), true};
    }

    /// @brief Inserts `key`/`value` at `position`, which the caller must have located using this
    ///        container's own ordering.
    template <class K, class V>
    std::pair<iterator, bool> emplace_hint(typename key_container_type::const_iterator position, K&& key, V&& value) {
        return _emplace_before(position, ::std::forward<K>(key), ::std::forward<V>(value));
    }

    iterator       begin() noexcept { return _iterator_at(0); }
    const_iterator begin() const noexcept { return _iterator_at(0); }
    iterator       end() noexcept { return _iterator_at(size()); }
    const_iterator end() const noexcept { return _iterator_at(size()); }
    const_iterator cbegin() const noexcept { return begin(); }
    const_iterator cend() const noexcept { return end(); }

    iterator find(key_type const& key) { return _iterator_at(_index_of(key)); }

    const_iterator find(key_type const& key) const { return _iterator_at(_index_of(key)); }

    template <class K>
        requires transparent_compare
    iterator find(K const& key) {
        return _iterator_at(_index_of(key));
    }

    template <class K>
        requires transparent_compare
    const_iterator find(K const& key) const {
        return _iterator_at(_index_of(key));
    }

    [[nodiscard]] bool contains(key_type const& key) const { return _index_of(key) != size(); }

    template <class K>
        requires transparent_compare
    [[nodiscard]] bool contains(K const& key) const {
        return _index_of(key) != size();
    }

    iterator lower_bound(key_type const& key) { return _iterator_at(_lower_bound_index(key)); }

    const_iterator lower_bound(key_type const& key) const { return _iterator_at(_lower_bound_index(key)); }

    template <class K>
        requires transparent_compare
    iterator lower_bound(K const& key) {
        return _iterator_at(_lower_bound_index(key));
    }

    template <class K>
        requires transparent_compare
    const_iterator lower_bound(K const& key) const {
        return _iterator_at(_lower_bound_index(key));
    }

    template <class K, class M>
        requires(
            !no_mapped_container && (std::same_as<std::remove_cvref_t<K>, key_type> || transparent_compare)
            && std::constructible_from<key_type, K> && std::is_assignable_v<T&, M>
        )
    std::pair<iterator, bool> insert_or_assign(K&& key, M&& value) {
        auto const index = _lower_bound_index(key);
        if (index != size() && !mCompare(key, mContainers.keys[index])) {
            mContainers.values[index] = ::std::forward<M>(value);
            return {_iterator_at(index), false};
        }
        return _emplace_before(
            mContainers.keys.cbegin() + static_cast<difference_type>(index),
            key_type(::std::forward<K>(key)),
            ::std::forward<M>(value)
        );
    }

    [[nodiscard]] size_type size() const noexcept { return mContainers.keys.size(); }

    [[nodiscard]] bool empty() const noexcept { return mContainers.keys.empty(); }

private:
    template <class K>
    [[nodiscard]] size_type _lower_bound_index(K const& key) const {
        return static_cast<size_type>(
            std::lower_bound(mContainers.keys.begin(), mContainers.keys.end(), key, mCompare) - mContainers.keys.begin()
        );
    }

    template <class K>
    [[nodiscard]] size_type _index_of(K const& key) const {
        auto const index = _lower_bound_index(key);
        return index != size() && !mCompare(key, mContainers.keys[index]) ? index : size();
    }

    iterator _iterator_at(size_type index) noexcept {
        auto const offset = static_cast<difference_type>(index);
        if constexpr (no_mapped_container) {
            return iterator(mContainers.keys.begin() + offset, mapped_iterator{});
        } else {
            return iterator(mContainers.keys.begin() + offset, mContainers.values.begin() + offset);
        }
    }

    const_iterator _iterator_at(size_type index) const noexcept {
        auto const offset = static_cast<difference_type>(index);
        if constexpr (no_mapped_container) {
            return const_iterator(mContainers.keys.begin() + offset, mapped_const_iterator{});
        } else {
            return const_iterator(mContainers.keys.begin() + offset, mContainers.values.begin() + offset);
        }
    }

    containers                       mContainers{};
    LL_NO_UNIQUE_ADDRESS key_compare mCompare{};
};

} // namespace brstd
