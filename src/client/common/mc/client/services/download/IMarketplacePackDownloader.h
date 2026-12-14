#pragma once

#include "mc/_HeaderOutputPredefine.h"

class IMarketplacePackDownloader {
public:
    // IMarketplacePackDownloader inner types declare
    // clang-format off
    struct MarketplacePackDownloadStatus;
    // clang-format on

    // IMarketplacePackDownloader inner types define
    enum class MarketplacePackDownloadState : LL_PLATVAL_SC(uint, int){
        Idle            = 0,
        CheckingStorage = 1,
        DownloadReady   = 2,
        Downloading     = 3,
        Importing       = 4,
        Done            = 5,
        Error           = 6,
        Cancelled       = 7,
    };

    struct MarketplacePackDownloadStatus {};
};
