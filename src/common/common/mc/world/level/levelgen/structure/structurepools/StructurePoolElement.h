#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/world/level/levelgen/structure/JigsawJointType.h"
#endif
#include "mc/platform/brstd/once_flag.h"
#include "mc/util/Rotation.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/levelgen/structure/JigsawEditorData.h"
#include "mc/world/level/levelgen/structure/PostProcessSettings.h"
#include "mc/world/level/levelgen/structure/Projection.h"
#include "mc/world/level/levelgen/structure/structurepools/JigsawBlockInfo.h"
#include "mc/world/level/levelgen/structure/structurepools/JigsawReplacement.h"
#include "mc/world/level/levelgen/structure/structurepools/StructurePoolElementSettings.h"
#include "mc/world/level/levelgen/structure/structurepools/StructurePoolElementType.h"
#include "mc/world/level/levelgen/structure/structurepools/jigsaw_structure_utils/StructureElementId.h"
#include "mc/world/level/levelgen/v2/LiquidSettings.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class BoundingBox;
class IRandom;
class IStructureTemplateManager;
class JigsawStructureBlockInfo;
class LegacyStructureSettings;
class LegacyStructureTemplate;
class Random;
class StructurePoolActorRule;
class StructurePoolBlockRule;
class StructurePoolBlockTagRule;
class StructureTemplate;
namespace SharedTypes::v1_21_80 { struct JigsawStructureMetadata; }
namespace br::worldgen { struct StructureProcessor; }
struct ActorDefinitionIdentifier;
struct StructureTemplateRegistrationContext;
// clang-format on

class StructurePoolElement {
public:
    // StructurePoolElement inner types declare
    // clang-format off
    class ITemplate;
    class LazyTemplate;
    // clang-format on

    // StructurePoolElement inner types define
#if !defined(LL_PLAT_A)
    using StructureProcessorList =
        ::std::vector<::gsl::not_null<::std::shared_ptr<::br::worldgen::StructureProcessor const>>>;

    using StructureProcessorPtr = ::gsl::not_null<::std::shared_ptr<::br::worldgen::StructureProcessor const>>;
#endif

    class ITemplate {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~ITemplate() = default;

        virtual ::std::vector<::JigsawBlockInfo> const& getJigsawMarkers() const = 0;

        virtual ::BlockPos getSize(::Rotation rotation) const = 0;

        virtual bool isLegacyStructure() const = 0;
        // NOLINTEND
    };

    class LazyTemplate : public ::StructurePoolElement::ITemplate {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::
            variant<::std::reference_wrapper<::StructureTemplate>, ::std::reference_wrapper<::LegacyStructureTemplate>>
                                         mStructureVariant;
        ::std::vector<::JigsawBlockInfo> mJigsawMarkers;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::std::vector<::JigsawBlockInfo> const& getJigsawMarkers() const /*override*/;

        virtual ::BlockPos getSize(::Rotation rotation) const /*override*/;

        virtual bool isLegacyStructure() const /*override*/;

        virtual ~LazyTemplate() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        LazyTemplate(
            ::Bedrock::NotNullNonOwnerPtr<::IStructureTemplateManager>,
            ::std::string const&,
            ::std::vector<::std::unique_ptr<::StructurePoolBlockTagRule>> const*
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        LazyTemplate();
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static ::std::vector<::JigsawBlockInfo> _findJigsawBlocks(
            ::std::vector<::JigsawStructureBlockInfo>&                           jigsawMarkers,
            ::std::vector<::std::unique_ptr<::StructurePoolBlockTagRule>> const* blockTagRules
        );
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI ::std::vector<::JigsawBlockInfo> const& $getJigsawMarkers() const;

        MCNAPI ::BlockPos $getSize(::Rotation rotation) const;

        MCNAPI bool $isLegacyStructure() const;
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
        MCNAPI static void** $vftable();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::SharedTypes::v1_21_80::JigsawStructureMetadata> mMetadata;
    ::std::mutex                                                        mMetadataMutex;
    ::brstd::once_flag                                                  mTemplateOnceFlag;
    ::std::optional<::StructurePoolElement::LazyTemplate>               mTemplate;
    uint64                                                              mMetadataKey;
    ::std::string                                                       mLocation;
    ::JigsawStructureUtils::StructureElementId                          mId;
    ::Bedrock::NotNullNonOwnerPtr<::IStructureTemplateManager>          mManager;
    ::StructurePoolElementSettings                                      mSettings;
    ::gsl::not_null<::std::shared_ptr<
        ::std::vector<::gsl::not_null<::std::shared_ptr<::br::worldgen::StructureProcessor const>>> const>>
         mProcessors;
    bool mValid;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::BlockPos getSize(::Rotation rotation) const;

    virtual ::std::vector<::JigsawBlockInfo> getJigsawMarkers(::BlockPos position, ::Rotation rotation) const;

    virtual ::std::vector<::JigsawBlockInfo>
    getJigsawMarkers(::BlockPos position, ::LegacyStructureSettings& settings, ::BlockSource* region) const;

    virtual ::BoundingBox getBoundingBox(::BlockPos position, ::Rotation rotation) const;

    virtual void setProjection(::Projection projection);

    virtual ::Projection getProjection() const;

    virtual ::PostProcessSettings getPostProcessSettings() const;

    virtual bool place(
        ::BlockSource&                                                                  region,
        ::BlockPos                                                                      position,
        ::Rotation                                                                      rotation,
        ::BoundingBox                                                                   chunkBB,
        ::Random&                                                                       random,
        ::std::unordered_map<::BlockPos, ::std::optional<::ActorDefinitionIdentifier>>& entitiesToPlace,
        ::BlockPos                                                                      refPos
    ) const;

    virtual bool place(
        ::BlockSource&                    region,
        ::BlockPos                        position,
        ::BlockPos                        sectionOrigin,
        ::BoundingBox                     chunkBB,
        ::Rotation                        rotation,
        ::IRandom&                        random,
        ::br::worldgen::JigsawReplacement jigsaw,
        ::br::worldgen::LiquidSettings    liquidSettings
    ) const;

    virtual void placeActors(::BlockSource& region, ::BlockPos position, ::Rotation rotation, ::Random& random) const;

    virtual void
    placeEntities(::BlockSource& region, ::BlockPos position, ::Rotation rotation, ::BoundingBox overlapBB) const;

    virtual void
    handleJigsawBlock(::BlockSource& region, ::JigsawBlockInfo& jigsawBlock, ::LegacyStructureSettings& settings) const;

    virtual void handleDataMarker(
        ::BlockSource&                                                                  region,
        ::BlockPos                                                                      markerPos,
        ::std::string                                                                   markerData,
        ::std::unordered_map<::BlockPos, ::std::optional<::ActorDefinitionIdentifier>>& entitiesToPlace
    ) const;

    virtual bool isValid() const;

    virtual ~StructurePoolElement();

    virtual ::StructurePoolElementType type() const;

    virtual ::std::shared_ptr<::SharedTypes::v1_21_80::JigsawStructureMetadata> createMetadata() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StructurePoolElement(
        ::Bedrock::NotNullNonOwnerPtr<::IStructureTemplateManager> manager,
        ::std::string const&                                       location,
        ::gsl::not_null<::std::shared_ptr<
            ::std::vector<::gsl::not_null<::std::shared_ptr<::br::worldgen::StructureProcessor const>>> const>>
                     processors,
        ::Projection projection
    );

    MCNAPI StructurePoolElement(
        ::Bedrock::NotNullNonOwnerPtr<::IStructureTemplateManager>           manager,
        ::std::string const&                                                 location,
        ::std::vector<::std::unique_ptr<::StructurePoolBlockRule>> const*    blockRules,
        ::std::vector<::std::unique_ptr<::StructurePoolBlockTagRule>> const* blockTagRules,
        ::std::vector<::std::unique_ptr<::StructurePoolActorRule>> const*    actorRules,
        ::Projection                                                         projection,
        ::PostProcessSettings                                                postProcessSettings
    );

    MCNAPI StructurePoolElement(
        ::Bedrock::NotNullNonOwnerPtr<::IStructureTemplateManager> manager,
        ::std::string const&                                       location,
        ::Projection                                               projection,
        ::PostProcessSettings                                      postProcessSettings
    );

    MCNAPI StructurePoolElement(
        ::Bedrock::NotNullNonOwnerPtr<::IStructureTemplateManager> manager,
        ::std::string const&                                       location,
        ::StructurePoolElementSettings                             settings
    );

    MCNAPI ::SharedTypes::v1_21_80::JigsawStructureMetadata const& _getMetadata() const;

    MCNAPI uint64 _getMetadataKey() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getId() const;

    MCNAPI ::SharedTypes::v1_21_80::JigsawStructureMetadata const& getMetadata() const;

    MCNAPI uint64 getMetadataKey() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void setId(::JigsawStructureUtils::StructureElementId id);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructurePoolElement();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::function<::StructurePoolElement const&(::StructureTemplateRegistrationContext, ::Projection)>
    empty();

    MCNAPI static ::std::function<::StructurePoolElement const&(::StructureTemplateRegistrationContext, ::Projection)>
    single(::std::string_view location);
#endif

    MCNAPI static ::std::function<::StructurePoolElement const&(::StructureTemplateRegistrationContext, ::Projection)>
    single(
        ::std::string_view location,
        ::gsl::not_null<::std::shared_ptr<
            ::std::vector<::gsl::not_null<::std::shared_ptr<::br::worldgen::StructureProcessor const>>> const>>
            processors
    );

    MCNAPI static ::std::function<::StructurePoolElement const&(::StructureTemplateRegistrationContext, ::Projection)>
    single(::std::string_view location, ::std::string id);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IStructureTemplateManager> manager,
        ::std::string const&                                       location,
        ::gsl::not_null<::std::shared_ptr<
            ::std::vector<::gsl::not_null<::std::shared_ptr<::br::worldgen::StructureProcessor const>>> const>>
                     processors,
        ::Projection projection
    );

    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IStructureTemplateManager>           manager,
        ::std::string const&                                                 location,
        ::std::vector<::std::unique_ptr<::StructurePoolBlockRule>> const*    blockRules,
        ::std::vector<::std::unique_ptr<::StructurePoolBlockTagRule>> const* blockTagRules,
        ::std::vector<::std::unique_ptr<::StructurePoolActorRule>> const*    actorRules,
        ::Projection                                                         projection,
        ::PostProcessSettings                                                postProcessSettings
    );

    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IStructureTemplateManager> manager,
        ::std::string const&                                       location,
        ::Projection                                               projection,
        ::PostProcessSettings                                      postProcessSettings
    );

    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IStructureTemplateManager> manager,
        ::std::string const&                                       location,
        ::StructurePoolElementSettings                             settings
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::BlockPos $getSize(::Rotation rotation) const;

    MCNAPI ::std::vector<::JigsawBlockInfo> $getJigsawMarkers(::BlockPos position, ::Rotation rotation) const;

    MCNAPI ::std::vector<::JigsawBlockInfo>
    $getJigsawMarkers(::BlockPos position, ::LegacyStructureSettings& settings, ::BlockSource* region) const;

    MCNAPI ::BoundingBox $getBoundingBox(::BlockPos position, ::Rotation rotation) const;

    MCNAPI void $setProjection(::Projection projection);

    MCNAPI ::Projection $getProjection() const;

    MCNAPI ::PostProcessSettings $getPostProcessSettings() const;

    MCNAPI bool $place(
        ::BlockSource&                                                                  region,
        ::BlockPos                                                                      position,
        ::Rotation                                                                      rotation,
        ::BoundingBox                                                                   chunkBB,
        ::Random&                                                                       random,
        ::std::unordered_map<::BlockPos, ::std::optional<::ActorDefinitionIdentifier>>& entitiesToPlace,
        ::BlockPos                                                                      refPos
    ) const;

    MCNAPI bool $place(
        ::BlockSource&                    region,
        ::BlockPos                        position,
        ::BlockPos                        sectionOrigin,
        ::BoundingBox                     chunkBB,
        ::Rotation                        rotation,
        ::IRandom&                        random,
        ::br::worldgen::JigsawReplacement jigsaw,
        ::br::worldgen::LiquidSettings    liquidSettings
    ) const;

    MCNAPI void $placeActors(::BlockSource& region, ::BlockPos position, ::Rotation rotation, ::Random& random) const;

    MCNAPI void
    $placeEntities(::BlockSource& region, ::BlockPos position, ::Rotation rotation, ::BoundingBox overlapBB) const;

    MCNAPI void $handleJigsawBlock(
        ::BlockSource&             region,
        ::JigsawBlockInfo&         jigsawBlock,
        ::LegacyStructureSettings& settings
    ) const;

    MCNAPI void $handleDataMarker(
        ::BlockSource&                                                                  region,
        ::BlockPos                                                                      markerPos,
        ::std::string                                                                   markerData,
        ::std::unordered_map<::BlockPos, ::std::optional<::ActorDefinitionIdentifier>>& entitiesToPlace
    ) const;

    MCNAPI bool $isValid() const;

    MCNAPI ::StructurePoolElementType $type() const;

    MCNAPI ::std::shared_ptr<::SharedTypes::v1_21_80::JigsawStructureMetadata> $createMetadata() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
