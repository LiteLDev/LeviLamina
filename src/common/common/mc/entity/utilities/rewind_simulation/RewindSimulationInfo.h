#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RewindSimulation {

struct RewindSimulationInfo {
public:
    // RewindSimulationInfo inner types declare
    // clang-format off
    struct ConstHistory;
    struct History;
    // clang-format on

    // RewindSimulationInfo inner types define
    using HistoryVariant = ::std::variant<
        ::RewindSimulation::RewindSimulationInfo::History,
        ::RewindSimulation::RewindSimulationInfo::ConstHistory>;

    struct ConstHistory {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkd62c83;
        ::ll::UntypedStorage<8, 8> mUnk25f236;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ConstHistory& operator=(ConstHistory const&);
        ConstHistory();
#endif
        // NOLINTEND
    };

    struct History {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk8dc4f3;
        ::ll::UntypedStorage<8, 8> mUnkc108b5;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        History& operator=(History const&);
        History();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk9bd38e;
    ::ll::UntypedStorage<8, 24> mUnka557eb;
    ::ll::UntypedStorage<8, 8>  mUnk81c4c8;
    ::ll::UntypedStorage<8, 8>  mUnk25511a;
    ::ll::UntypedStorage<8, 8>  mUnk7d0a69;
    ::ll::UntypedStorage<8, 8>  mUnk10c50c;
    ::ll::UntypedStorage<8, 8>  mUnk8e28bb;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RewindSimulationInfo& operator=(RewindSimulationInfo const&);
    RewindSimulationInfo();
#endif
    // NOLINTEND
};

} // namespace RewindSimulation
