#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class CompoundTagEditHelper;
// clang-format on

class CompoundTagUpdater {
public:
    // CompoundTagUpdater inner types declare
    // clang-format off
    struct Node;
    // clang-format on

    // CompoundTagUpdater inner types define
    struct Node {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::std::function<bool(::CompoundTagEditHelper&)>> mFilters;
        ::std::vector<::std::function<void(::CompoundTagEditHelper&)>> mUpdates;
        ::std::vector<::std::unique_ptr<::CompoundTagUpdater::Node>>   mChildren;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Node();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    uint                       mVersion;
    ::CompoundTagUpdater::Node mHead;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool _update(::CompoundTagUpdater::Node const& node, ::CompoundTag& tag) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CompoundTagUpdater(uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CompoundTagUpdater();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static bool _update(::CompoundTagUpdater::Node const& node, ::CompoundTag& tag);
#endif
    // NOLINTEND
};
