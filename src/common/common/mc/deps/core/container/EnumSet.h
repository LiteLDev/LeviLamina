#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/platform/brstd/bitset.h"

namespace Bedrock {

template <typename TEnum, TEnum SizeEnum>
class EnumSet {
public:
    using size_type                    = size_t;
    static constexpr size_type MaxSize = static_cast<size_type>(SizeEnum);
    using mContainertype               = brstd::bitset<MaxSize>;
    using value_type                   = TEnum;

    mContainertype mContainer{};

    constexpr EnumSet() noexcept = default;

    constexpr EnumSet(std::initializer_list<value_type> values) noexcept {
        for (auto value : values) {
            insert(value);
        }
    }

    template <std::unsigned_integral Integral>
    constexpr EnumSet(Integral mask) noexcept {
        for (size_type index = 0; index < MaxSize && index < std::numeric_limits<Integral>::digits; ++index) {
            if (((mask >> index) & 1u) != 0) {
                mContainer.set(index);
            }
        }
    }

    class iterator {
        using reference = TEnum;

    public:
        friend class EnumSet;
        iterator(EnumSet const& set, size_type index) : set_(&set), index_(index) {}
        EnumSet const* set_;
        size_type      index_;
    };

    using const_iterator = iterator;

    [[nodiscard]] static constexpr EnumSet all() {
        EnumSet set;
        for (size_type index = 0; index < MaxSize; ++index) {
            set.mContainer.set(index);
        }
        return set;
    }

    constexpr std::pair<iterator, bool> insert(value_type value) {
        using U  = std::underlying_type_t<TEnum>;
        auto idx = static_cast<U>(value);
        if (mContainer.test(idx)) {
            return {iterator(*this, idx), false};
        }
        mContainer.set(idx);
        return {iterator(*this, idx), true};
    }

    constexpr bool contains(value_type const value) const {
        using U = std::underlying_type_t<TEnum>;
        return mContainer.test(static_cast<U>(value));
    }
};

} // namespace Bedrock
