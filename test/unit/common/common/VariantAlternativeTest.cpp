#include <cstddef>
#include <cstdint>
#include <memory>
#include <stdexcept>
#include <string>
#include <utility>
#include <variant>
#include <vector>

#include "gtest/gtest.h"

#include "entt/meta/meta.hpp"
#include "entt/meta/resolve.hpp"

#include "ll/content/core/VariantAlternative.h"

using ll::content::core::visitAlternative;

namespace variant_alternative_test {

struct FiveBytes {
    char bytes[5]{};

    bool operator==(FiveBytes const&) const = default;
};

struct alignas(16) WideAligned {
    std::byte bytes[24]{};

    bool operator==(WideAligned const&) const = default;
};

struct IntegerRange {
    int min{};
    int max{};

    bool operator==(IntegerRange const&) const = default;
};

} // namespace variant_alternative_test

template <class Variant, std::size_t Index>
static void expectAlternative() {
    Variant const        value{std::in_place_index<Index>};
    entt::meta_ctx const context;
    std::size_t          calls{};
    auto const           checked = visitAlternative<Variant>(
        entt::forward_as_meta(context, value),
        [&](std::size_t index, entt::meta_any const& member) {
            ++calls;
            EXPECT_EQ(index, Index);
            EXPECT_EQ(&member.context(), &context);
            using Member = std::variant_alternative_t<Index, Variant>;
            EXPECT_EQ(member.try_cast<Member>(), std::addressof(std::get<Index>(value)));
        }
    );
    EXPECT_TRUE(checked);
    EXPECT_EQ(calls, 1u);
}

template <class Variant, std::size_t... Indices>
static void expectAlternatives(std::index_sequence<Indices...>) {
    (expectAlternative<Variant, Indices>(), ...);
}

template <class Variant>
static void expectEveryAlternative() {
    expectAlternatives<Variant>(std::make_index_sequence<std::variant_size_v<Variant>>{});
}

TEST(VariantAlternativeTest, ReadsTheAlternativeOfVariantsOfEachAlignment) {
    expectEveryAlternative<std::variant<bool, char>>();
    expectEveryAlternative<std::variant<std::int16_t, char>>();
    expectEveryAlternative<std::variant<int, float, char>>();
    expectEveryAlternative<std::variant<std::string, std::vector<int>, double>>();
    expectEveryAlternative<std::variant<variant_alternative_test::WideAligned, char>>();
}

TEST(VariantAlternativeTest, ReadsTheAlternativeWhereTheStoragePadsItsLargestAlternative) {
    expectEveryAlternative<std::variant<variant_alternative_test::FiveBytes, std::int32_t>>();
    expectEveryAlternative<std::variant<std::monostate, std::int64_t, char>>();
}

TEST(VariantAlternativeTest, ReadsTheAlternativeOfTheValuesOfABlockState) {
    expectEveryAlternative<std::variant<
        std::vector<std::string>,
        std::vector<bool>,
        std::vector<int>,
        variant_alternative_test::IntegerRange>>();
}

template <std::size_t>
using Byte = unsigned char;

TEST(VariantAlternativeTest, KeepsTheFullIndexEvenForRepeatedTypes) {
    []<std::size_t... I>(std::index_sequence<I...>) {
        expectAlternative<std::variant<Byte<I>...>, 256>();
    }(std::make_index_sequence<257>{});
}

TEST(VariantAlternativeTest, DispatchesOnlyTheMatchingVariantOfTheSameSize) {
    using Actual = std::variant<int, float>;
    using Other  = std::variant<float, int>;
    Actual const value{42};
    auto const   meta = entt::forward_as_meta(value);
    EXPECT_FALSE(visitAlternative<Other>(meta, [](auto, auto const&) { FAIL(); }));
    std::size_t calls{};
    auto const  checked = visitAlternative<Other, Actual>(meta, [&](std::size_t index, entt::meta_any const& member) {
        ++calls;
        EXPECT_EQ(index, 0u);
        EXPECT_EQ(member.try_cast<int>(), &std::get<int>(value));
    });
    EXPECT_TRUE(checked);
    EXPECT_EQ(calls, 1u);
}

TEST(VariantAlternativeTest, DoesNotVisitAValuelessVariant) {
    struct FailsOnMove {
        FailsOnMove() = default;
        FailsOnMove(FailsOnMove&&) { throw std::runtime_error{"move failed"}; }
        FailsOnMove& operator=(FailsOnMove&&)             = default;
        bool         operator==(FailsOnMove const&) const = default;
    };
    using Variant = std::variant<int, FailsOnMove>;
    Variant value{42};
    Variant source{std::in_place_index<1>};
    EXPECT_THROW(value = std::move(source), std::runtime_error);
    ASSERT_TRUE(value.valueless_by_exception());
    EXPECT_FALSE(visitAlternative<Variant>(entt::forward_as_meta(value), [](auto, auto const&) { FAIL(); }));
}
