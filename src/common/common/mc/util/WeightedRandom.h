#pragma once

#include "mc/_HeaderOutputPredefine.h"

class WeightedRandom {
public:
    // WeightedRandom inner types declare
    // clang-format off
    class WeighedRandomItem;
    // clang-format on

    // WeightedRandom inner types define
    class WeighedRandomItem : public ::ll::IndirectReturn<WeighedRandomItem> {
    public:
        // member variables
        // NOLINTBEGIN
        int mRandomWeight;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        WeighedRandomItem() = default;

        WeighedRandomItem(::WeightedRandom::WeighedRandomItem const&) = default;

        WeighedRandomItem(::WeightedRandom::WeighedRandomItem&&) = default;

        explicit WeighedRandomItem(int);

        ~WeighedRandomItem() = default;

        ::WeightedRandom::WeighedRandomItem& operator=(::WeightedRandom::WeighedRandomItem const&) = default;

        ::WeightedRandom::WeighedRandomItem& operator=(::WeightedRandom::WeighedRandomItem&&) = default;
        // NOLINTEND
    };
};
