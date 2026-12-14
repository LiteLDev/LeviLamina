#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemRegistryRef;
class SemVersion;
namespace SharedTypes::v1_21_30 { struct TradeTableData; }
struct TradeTier;
// clang-format on

struct TradeTableData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::TradeTier> mTiers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TradeTableData(
        ::SharedTypes::v1_21_30::TradeTableData parsedData,
        ::ItemRegistryRef const&                itemRegistry,
        bool                                    usingUpcomingCreatorFeaturesExperiment,
        ::SemVersion const&                     jsonVersion
    );

    MCNAPI ~TradeTableData();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TradeTableData() = default;

    TradeTableData(::TradeTableData&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TradeTableData& operator=(TradeTableData const&);
    TradeTableData(TradeTableData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::SharedTypes::v1_21_30::TradeTableData parsedData,
        ::ItemRegistryRef const&                itemRegistry,
        bool                                    usingUpcomingCreatorFeaturesExperiment,
        ::SemVersion const&                     jsonVersion
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
