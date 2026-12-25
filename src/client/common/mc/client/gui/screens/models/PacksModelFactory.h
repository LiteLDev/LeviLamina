#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ContentTierInfo;
class IContentKeyProvider;
class IPackManifestFactory;
class PackSource;
#endif
struct PackInstanceId;
#if defined(LL_PLAT_A)
struct PackModel;
#endif
// clang-format on

class PacksModelFactory {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::PackInstanceId> deserializeFile(::std::istream& file);

#if defined(LL_PLAT_A)
    MCNAPI static void loadPacks(
        ::std::vector<::PackInstanceId> const&                            packInstanceIds,
        ::PackSource&                                                     packSource,
        ::std::vector<::PackModel>&                                       selectedPacks,
        ::std::vector<::PackModel>&                                       availablePacks,
        ::IPackManifestFactory&                                           manifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider
    );

    MCNAPI static void loadPacksWithDependencies(
        ::std::vector<::PackInstanceId> const&                            packInstanceIds,
        ::PackSource&                                                     packSource,
        ::std::vector<::PackModel>&                                       selectedPacks,
        ::std::vector<::PackModel>&                                       availablePacks,
        ::IPackManifestFactory&                                           manifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
        ::ContentTierInfo const&                                          contentTierInfo
    );
#endif
    // NOLINTEND
};
