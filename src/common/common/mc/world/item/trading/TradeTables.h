#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/puv/puv_load_data/LoadResultWithTiming.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
class Level;
class LinkedAssetValidator;
class ResourcePackManager;
namespace Core { class Path; }
struct TradeTable;
// clang-format on

class TradeTables {
public:
    // TradeTables inner types declare
    // clang-format off
    struct TradeTableLoadData;
    // clang-format on

    // TradeTables inner types define
    struct TradeTableLoadData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                       mPackName;
        ::PuvLoadData::LoadResultWithTiming mLoadTime;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~TradeTableLoadData();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::std::unique_ptr<::TradeTable>> mTradeTables;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::TradeTables::TradeTableLoadData _parseAndStoreTradeTable(
        ::Level&                                           level,
        ::ResourcePackManager*                             resourceLoader,
        ::Core::Path const&                                tradeTablePath,
        bool                                               usingUpcomingCreatorFeaturesExperiment,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::TradeTables::TradeTableLoadData _parseAndStoreTradeTable(
        ::Level&                                                 level,
        ::ResourcePackManager*                                   resourceLoader,
        ::Core::Path const&                                      tradeTablePath,
        bool                                                     usingUpcomingCreatorFeaturesExperiment,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> const validator
    );
#endif

    MCNAPI ::TradeTable* fetchTable(::std::string const& path);

    MCNAPI void reload(::Level& level, bool usingUpcomingCreatorFeaturesExperiment, ::IMinecraftEventing& eventing);
    // NOLINTEND
};
