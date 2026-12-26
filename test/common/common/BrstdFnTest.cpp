#include "gtest/gtest.h"

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "mc/platform/brstd/copyable_function.h"
#include "mc/platform/brstd/function_ref.h"
#include "mc/platform/brstd/move_only_function.h"

TEST(BrstdFnTest, BrstdCopyableFunctionSupportsCopyResetAndRebind) {
    using brstd::copyable_function;

    std::string        recordedString;
    int                recordedInt = 0;
    std::vector<float> recordedValues;

    auto fn = copyable_function<void(std::string par, int i, std::vector<float>&& fs)>(
        [&](std::string par, int i, std::vector<float> fs) {
            recordedString = std::move(par);
            recordedInt    = i;
            recordedValues = std::move(fs);
        }
    );
    auto fn2 = fn;

    fn2(std::string{"emmmmm"}, 10, std::vector<float>{0.2f, 0.2f, 0.2f});

    EXPECT_EQ(recordedString, "emmmmm");
    EXPECT_EQ(recordedInt, 10);
    EXPECT_EQ(recordedValues, (std::vector<float>{0.2f, 0.2f, 0.2f}));

    fn = nullptr;
    EXPECT_FALSE(static_cast<bool>(fn));

    auto vec = std::vector<float>{0.7f, 0.7f, 0.7f};
    fn       = [&](std::string par, int i, std::vector<float> fs) {
        recordedString = std::move(par);
        recordedInt    = i;
        recordedValues = std::move(fs);
    };

    fn(std::string{"hmmmmm"}, 17, std::move(vec));

    EXPECT_EQ(recordedString, "hmmmmm");
    EXPECT_EQ(recordedInt, 17);
    EXPECT_EQ(recordedValues, (std::vector<float>{0.7f, 0.7f, 0.7f}));
}

TEST(BrstdFnTest, BrstdMoveOnlyFunctionSupportsResetAndRebind) {
    using brstd::move_only_function;

    std::string        recordedString;
    int                recordedInt = 0;
    std::vector<float> recordedValues;

    auto fn = move_only_function<void(std::string par, int i, std::vector<float>&& fs)>(
        [&](std::string par, int i, std::vector<float> fs) {
            recordedString = std::move(par);
            recordedInt    = i;
            recordedValues = std::move(fs);
        }
    );

    fn(std::string{"emmmmm"}, 10, std::vector<float>{0.2f, 0.2f, 0.2f});

    EXPECT_EQ(recordedString, "emmmmm");
    EXPECT_EQ(recordedInt, 10);
    EXPECT_EQ(recordedValues, (std::vector<float>{0.2f, 0.2f, 0.2f}));

    fn = nullptr;
    EXPECT_FALSE(static_cast<bool>(fn));

    auto vec = std::vector<float>{0.7f, 0.7f, 0.7f};
    fn       = [&](std::string par, int i, std::vector<float> fs) {
        recordedString = std::move(par);
        recordedInt    = i;
        recordedValues = std::move(fs);
    };

    fn(std::string{"hmmmmm"}, 17, std::move(vec));

    EXPECT_EQ(recordedString, "hmmmmm");
    EXPECT_EQ(recordedInt, 17);
    EXPECT_EQ(recordedValues, (std::vector<float>{0.7f, 0.7f, 0.7f}));
}

TEST(BrstdFnTest, CopiesAndMovesAlignedCallable) {
    struct alignas(16) Callable {
        int value;

        Callable const* operator()() const { return this; }
    };

    auto check = [](auto& fn) {
        auto const* target  = fn();
        auto const  address = reinterpret_cast<std::uintptr_t>(target);
        ASSERT_EQ(address % alignof(Callable), 0u);
        if constexpr (alignof(Callable) <= alignof(std::max_align_t)) {
            auto const offset = address - reinterpret_cast<std::uintptr_t>(&fn);
            ASSERT_LE(offset, sizeof(fn) - sizeof(Callable));
        }
        EXPECT_EQ(target->value, 42);
    };

    brstd::copyable_function<Callable const*()> original{Callable{42}};
    auto                                        copy  = original;
    auto                                        moved = std::move(copy);
    check(original);
    check(moved);
    EXPECT_FALSE(copy);

    brstd::move_only_function<Callable const*()> unique{Callable{42}};
    auto                                         transferred = std::move(unique);
    check(transferred);
    EXPECT_FALSE(unique);
}
