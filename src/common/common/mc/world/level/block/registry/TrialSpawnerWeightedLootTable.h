#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TrialSpawnerWeightedLootTable {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string name;
    int           weight;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TrialSpawnerWeightedLootTable(::std::string, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TrialSpawnerWeightedLootTable();
    // NOLINTEND
};
