#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_A)
#include "mc/network/packet/StructureTemplateResponseType.h"
#endif
#include "mc/world/level/chunk/QueueRequestResult.h"
#include "mc/world/level/levelgen/structure/IStructureTemplateManager.h"
#include "mc/world/level/levelgen/structure/StructureDeleteResult.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BoundingBox;
class CommandArea;
class Dimension;
class IUnknownBlockTypeRegistry;
class LegacyStructureTemplate;
class Level;
class LevelStorage;
class ResourcePackManager;
class ServerLevel;
class StructureAnimationData;
class StructurePoolElement;
class StructureSettings;
class StructureTemplate;
#if defined(LL_PLAT_A)
class StructureTemplateDataResponsePacket;
#endif
#if !defined(LL_PLAT_S)
namespace Core { class Path; }
#endif
namespace Core { template <typename T0, uint64 T1> class BasicStackString; }
namespace Core { template <typename T0> class PathBuffer; }
namespace SharedTypes::v1_21_80 { struct JigsawStructureMetadata; }
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

class StructureManager : public ::IStructureTemplateManager {
public:
    // member variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mRepositoryMutex;
    ::std::unordered_map<::std::string, ::std::unique_ptr<::LegacyStructureTemplate>> mLegacyStructureRepository;
    ::std::unordered_map<::std::string, ::std::unique_ptr<::StructureTemplate>>       mStructureRepository;
    ::std::vector<::std::unique_ptr<::StructureAnimationData>>                        mStructurePlacementQueue;
    uint                                                                              mStructurePlacementSaveCounter;
    ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry>                           mUnknownBlockRegistry;
    ::Bedrock::NonOwnerPointer<::ResourcePackManager> const                           mPackManager;
    ::std::unordered_map<uint64, ::std::shared_ptr<::SharedTypes::v1_21_80::JigsawStructureMetadata>> mMetadataRegistry;
    ::std::mutex                               mMetadataRegistryMutex;
    ::std::unique_ptr<::cereal::ReflectionCtx> mCerealContext;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StructureManager() /*override*/;

    virtual ::LegacyStructureTemplate& getOrCreateLegacy(::std::string const& structureName) /*override*/;

    virtual ::StructureTemplate& getOrCreate(::std::string const& structureName) /*override*/;

    virtual ::StructureTemplate* getStructure(::std::string const& structureName) const /*override*/;

    virtual bool readStructure(::StructureTemplate& structureTemplate) /*override*/;

    virtual ::std::shared_ptr<::SharedTypes::v1_21_80::JigsawStructureMetadata>
    getOrCreateJigsawStructureMetadata(::StructurePoolElement const& structurePoolElement) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit StructureManager(::ResourcePackManager& packManager);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::StructureTemplate* _createAndLoadStructure(
        ::std::string const&         structureName,
        ::ResourcePackManager const* packManager,
        ::LevelStorage*              levelStorage
    );

#if defined(LL_PLAT_C)
    MCNAPI ::LegacyStructureTemplate* _readLegacyStructure(::std::string const& name);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clearAndShutdownStructurePlacement();

    MCNAPI void clearLoadedStructures();
#endif

    MCNAPI ::StructureTemplate&
    cloneStructure(::StructureTemplate const& structureTemplate, ::std::string const& structureName);

#if defined(LL_PLAT_A)
    MCNAPI ::StructureTemplateDataResponsePacket createStructureDataExportPacket(
        ::std::string const&            structureName,
        ::ResourcePackManager const*    packManager,
        ::LevelStorage*                 levelStorage,
        ::StructureTemplateResponseType responseType
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::StructureDeleteResult deleteStructure(
        ::std::string const& structureName,
        ::LevelStorage&      levelStorage
    );

#if defined(LL_PLAT_A)
    MCNAPI ::StructureTemplate* getOrLoadStructure(
        ::std::string const&         structureName,
        ::ResourcePackManager const* packManager,
        ::LevelStorage*              levelStorage
    );
#endif

    MCNAPI ::std::vector<::std::string> getPackStructureNames(::mce::UUID const& packUUID);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::std::string> getStructureNames(
        ::LevelStorage& levelStorage,
        bool            includeUnremovable
    ) const;

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::StructureTemplate* importStructure(
        ::std::string const& structureName,
        ::Core::Path const&  filePath
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void importStructureFromTemplate(::std::string name, ::StructureTemplate const& temp);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool load(
        ::StructureTemplate&         structureTemplate,
        ::ResourcePackManager const* packManager,
        ::LevelStorage*              levelStorage
    );

    MCNAPI void loadMetadataRegistries();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void loadPlacementQueue(::LevelStorage& storage, ::Level& level, ::Dimension& dimension);

#if defined(LL_PLAT_A)
    MCNAPI void queueLoad(::std::unique_ptr<::StructureAnimationData> structureAnimationData);
#endif

    MCNAPI void reset();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void saveToLevel(::StructureTemplate const& structureTemplate, ::LevelStorage& levelStorage);

    MCNAPI void setUnknownBlockRegistry(::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> unknownBlockRegistry);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void tick(::Dimension const& dimension);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::QueueRequestResult tryPlaceStructureInWorld(
        ::std::unique_ptr<::CommandArea>            cmdArea,
        ::ServerLevel&                              level,
        ::Dimension&                                dimension,
        ::BoundingBox const&                        bounds,
        ::BlockPos const&                           loadPosition,
        ::StructureSettings const&                  settings,
        ::StructureTemplate const&                  structureTemplate,
        ::std::unique_ptr<::StructureAnimationData> structureAnimationData
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureManager() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string
    _createLevelStorageId(::std::string const& dimensionPrefix, ::std::string const& saveId);

    MCNAPI static void
    _removePlacementQueueItem(::std::string const& dimensionPrefix, ::StructureAnimationData& structureAnimationData);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static bool exportStructure(::StructureTemplate const& structureTemplate, ::Core::Path const& filePath);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>>
    getStructurePath(::std::string_view structureFullName);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>>
    getStructurePath(::std::string_view const structureFullName);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>>
    getStructurePath(::std::string_view structureNamespace, ::std::string_view structureName);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>>
    getStructurePath(::std::string_view const structureNamespace, ::std::string_view const structureName);
#endif

#if defined(LL_PLAT_S)
    MCNAPI static bool loadLegacy(::LegacyStructureTemplate& structure, ::std::string& data);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ResourcePackManager& packManager);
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
    MCNAPI ::LegacyStructureTemplate& $getOrCreateLegacy(::std::string const& structureName);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::StructureTemplate& $getOrCreate(::std::string const& structureName);

    MCNAPI ::StructureTemplate* $getStructure(::std::string const& structureName) const;

    MCNAPI bool $readStructure(::StructureTemplate& structureTemplate);

    MCNAPI ::std::shared_ptr<::SharedTypes::v1_21_80::JigsawStructureMetadata>
    $getOrCreateJigsawStructureMetadata(::StructurePoolElement const& structurePoolElement);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
