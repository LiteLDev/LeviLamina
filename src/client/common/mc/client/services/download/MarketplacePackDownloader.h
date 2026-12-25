#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IContentAcquisition;
class IDlcBatcher;
class IMarketplacePackDownloader;
// clang-format on

namespace MarketplacePackDownloader {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::IMarketplacePackDownloader> create(
    ::std::unique_ptr<::IDlcBatcher>&&                   dlcBatcher,
    ::Bedrock::NotNullNonOwnerPtr<::IContentAcquisition> contentAcquisition
);
// NOLINTEND

} // namespace MarketplacePackDownloader
