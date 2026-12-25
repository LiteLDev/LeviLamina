#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
class LinkedAssetValidator;
class ResourcePackManager;
namespace PuvLoadData { struct TelemetryEventData; }
namespace SharedTypes::v1_21_20 { struct JigsawStructureData; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class JigsawStructureLoader : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::SharedTypes::v1_21_20::JigsawStructureData>     mJigsawStructureData;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mProcessorListLoader;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mTemplatePoolLoader;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mJigsawDefinitionLoader;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mJigsawSetLoader;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JigsawStructureLoader() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JigsawStructureLoader(
        ::cereal::ReflectionCtx const&                     ctx,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    );

    MCNAPI bool _parseJigsawDefinitionData(
        ::std::string_view                 fileWithExtension,
        ::std::string&&                    fileData,
        ::PuvLoadData::TelemetryEventData& eventData
    );

    MCNAPI bool _parseProcessorsData(
        ::std::string_view                 fileWithExtension,
        ::std::string&&                    fileData,
        ::PuvLoadData::TelemetryEventData& eventData
    );

    MCNAPI bool _parseStructureSetData(
        ::std::string_view                 fileWithExtension,
        ::std::string&&                    fileData,
        ::PuvLoadData::TelemetryEventData& eventData
    );

    MCNAPI bool _parseTemplatePoolsData(
        ::std::string_view                 fileWithExtension,
        ::std::string&&                    fileData,
        ::PuvLoadData::TelemetryEventData& eventData
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void loadJigsawStructureData(::ResourcePackManager& resourcePackManager, ::IMinecraftEventing& eventing);

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::SharedTypes::v1_21_20::JigsawStructureData> takeJigsawStructureData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JigsawStructureLoader();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::cereal::ReflectionCtx const& ctx, ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
