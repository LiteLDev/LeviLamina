#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/level/block/BlockRenderLayer.h"
#include "mc/world/level/block/TintMethod.h"
#include "mc/world/level/block/components/BlockComponentDescription.h"
#include "mc/world/level/block/components/BlockMaterialInstancePackedBools.h"

// auto generated forward declare list
// clang-format off
class BlockComponentStorage;
class CompoundTag;
class Experiments;
class SemVersion;
class SemVersionConstant;
namespace Json { class Value; }
namespace cereal { struct ReflectionCtx; }
struct BlockMaterialInstance;
// clang-format on

struct BlockMaterialInstancesDescription : public ::BlockComponentDescription {
public:
    // BlockMaterialInstancesDescription inner types declare
    // clang-format off
    struct BlockMaterialInstanceData;
    struct BlockMaterialData;
    // clang-format on

    // BlockMaterialInstancesDescription inner types define
    struct BlockMaterialInstanceData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                      textureName;
        float                              ambientOcclusion;
        ::BlockRenderLayer                 renderLayer;
        ::TintMethod                       tintMethod;
        ::BlockMaterialInstancePackedBools packedBools;
        // NOLINTEND
    };

    struct BlockMaterialData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                                  materialName;
        ::BlockMaterialInstancesDescription::BlockMaterialInstanceData materialInstanceData;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI BlockMaterialData(::BlockMaterialInstancesDescription::BlockMaterialData const&);
#endif

        MCNAPI ~BlockMaterialData();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        BlockMaterialData& operator=(BlockMaterialData const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::BlockMaterialInstancesDescription::BlockMaterialData const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::BlockMaterialInstance> mMaterials;
    ::std::unordered_map<::HashedString, ::std::string>           mMaterialMappings;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string const& getName() const /*override*/;

    virtual void initializeComponentFromCode(::BlockComponentStorage& blockComponentStorage) const /*override*/;

    virtual void initializeComponent(::BlockComponentStorage& blockComponentStorage) const /*override*/;

    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual void initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;

    virtual void handleVersionBasedInitialization(::SemVersion const& originalJsonVersion) /*override*/;

    virtual ~BlockMaterialInstancesDescription() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI BlockMaterialInstancesDescription(
        ::std::string const& textureName,
        ::BlockRenderLayer   renderLayer,
        float                ambientOcclusion,
        bool                 faceDimming,
        ::TintMethod         tintMethod,
        bool                 randomizeUVRotation,
        bool                 supportsTextureVariations,
        bool                 alphaMaskedTint,
        bool                 dithering
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI BlockMaterialInstancesDescription(
        ::std::string const&     textureName,
        ::BlockRenderLayer const renderLayer,
        float                    ambientOcclusion,
        bool                     faceDimming,
        ::TintMethod             tintMethod,
        bool                     randomizeUVRotation,
        bool                     supportsTextureVariations,
        bool                     alphaMaskedTint,
        bool                     dithering
    );
#endif

    MCNAPI explicit BlockMaterialInstancesDescription(
        ::std::vector<::BlockMaterialInstancesDescription::BlockMaterialData> const& materialDatas
    );

#if defined(LL_PLAT_A)
    MCNAPI bool const isRenderLayerOpaque() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::BlockMaterialInstancesDescription& operator=(::BlockMaterialInstancesDescription const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockMaterialInstancesDescription() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockMaterialInstancesDescription(BlockMaterialInstancesDescription const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static bool
    postParseConstraint(::Experiments const&, ::Json::Value const& componentJson, ::SemVersion const& jsonVersion);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& NameID();

    MCNAPI static ::SemVersionConstant const& VARIATIONS_TEXTURE_SUPPORT_MIN_VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(
        ::std::string const& textureName,
        ::BlockRenderLayer   renderLayer,
        float                ambientOcclusion,
        bool                 faceDimming,
        ::TintMethod         tintMethod,
        bool                 randomizeUVRotation,
        bool                 supportsTextureVariations,
        bool                 alphaMaskedTint,
        bool                 dithering
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&     textureName,
        ::BlockRenderLayer const renderLayer,
        float                    ambientOcclusion,
        bool                     faceDimming,
        ::TintMethod             tintMethod,
        bool                     randomizeUVRotation,
        bool                     supportsTextureVariations,
        bool                     alphaMaskedTint,
        bool                     dithering
    );
#endif

    MCNAPI void*
    $constructor(::std::vector<::BlockMaterialInstancesDescription::BlockMaterialData> const& materialDatas);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string const& $getName() const;

    MCNAPI void $initializeComponentFromCode(::BlockComponentStorage& blockComponentStorage) const;

    MCNAPI void $initializeComponent(::BlockComponentStorage& blockComponentStorage) const;

    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI void $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);

    MCNAPI void $handleVersionBasedInitialization(::SemVersion const& originalJsonVersion);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
