#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class BiomeRegistry;
class Experiments;
class LinkedAssetValidator;
namespace Core { class Path; }
namespace cereal { struct ReflectionCtx; }
struct BiomeJsonDocumentGlue;
struct BiomeJsonDocumentGlueResolvedBiomeData;
// clang-format on

class BiomeJsonDocumentLoader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mPuvBiomeLoader;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BiomeJsonDocumentLoader(
        ::cereal::ReflectionCtx&                           ctx,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> linkedAssetValidator,
        ::BiomeJsonDocumentGlue&                           biomeJsonDocumentGlue,
        ::BiomeRegistry const&                             biomeRegistry,
        ::Core::Path const&                                resourceName,
        bool                                               isBaseGamePack,
        ::std::unordered_map<::std::string, ::std::unique_ptr<::BiomeJsonDocumentGlueResolvedBiomeData>>&
                             biomeIdToResolvedData,
        ::Experiments const& activeExperiments
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BiomeJsonDocumentLoader();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::cereal::ReflectionCtx&                           ctx,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> linkedAssetValidator,
        ::BiomeJsonDocumentGlue&                           biomeJsonDocumentGlue,
        ::BiomeRegistry const&                             biomeRegistry,
        ::Core::Path const&                                resourceName,
        bool                                               isBaseGamePack,
        ::std::unordered_map<::std::string, ::std::unique_ptr<::BiomeJsonDocumentGlueResolvedBiomeData>>&
                             biomeIdToResolvedData,
        ::Experiments const& activeExperiments
    );
    // NOLINTEND
};
