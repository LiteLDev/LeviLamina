#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct SlotData;
// clang-format on

struct SelectedSlotInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::SlotData const& mSlot;
    int const         mProgressiveTake;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SelectedSlotInfo(::SlotData const&, int);

    SelectedSlotInfo(::SlotData const&&, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SelectedSlotInfo& operator=(SelectedSlotInfo const&);
    SelectedSlotInfo();
    // NOLINTEND
};
