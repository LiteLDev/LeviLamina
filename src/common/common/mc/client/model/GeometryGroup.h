#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class GeometryInfo;
class GeometryInheritanceTree;
#endif
#if defined(LL_PLAT_A)
class GeometryPtr;
#endif
#if !defined(LL_PLAT_S)
class MinEngineVersion;
class ResourceLoadManager;
class ResourcePackManager;
class SemVersion;
class SemVersionConstant;
namespace Bedrock::Threading { template <typename T0> class UniqueLock; }
namespace Json { class Value; }
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct ModelParent;
struct TextureUVCoordinateSet;
#endif
// clang-format on

class GeometryGroup : public ::Bedrock::EnableNonOwnerReferences,
                      public ::std::enable_shared_from_this<::GeometryGroup> {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::std::unordered_map<::HashedString, ::std::shared_ptr<::GeometryInfo>> mGeometries;
    ::std::mutex                                                            mGeometryLock;
    int64 const                                                             mResourceLoadTimeStamp;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~GeometryGroup() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) GeometryGroup();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::GeometryInfo> _findOrAddGeometryInfo(
        ::HashedString const&                           name,
        ::Bedrock::Threading::UniqueLock<::std::mutex>& geometryLock
    );

    MCNAPI void _loadModelsAsync(
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager,
        ::std::shared_ptr<::GeometryInheritanceTree>         inheritance,
        ::std::function<void(::std::weak_ptr<::GeometryGroup>, ::std::string const&, ::ModelParent const&)>
                                loadModelFunction,
        ::std::function<void()> mainThreadCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _loadModelsSync(
        ::GeometryInheritanceTree& inheritance,
        ::std::function<void(::std::weak_ptr<::GeometryGroup>, ::std::string const&, ::ModelParent const&)>
            loadModelFunction
    );
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void addGeometries(
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager,
        ::Json::Value&                                       geometryData,
        ::MinEngineVersion const&                            minEngineVersion,
        ::std::function<void()>                              mainThreadCallback,
        bool                                                 isAsync
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::GeometryPtr getGeometry(::HashedString const& geometryName);

    MCNAPI ::std::shared_ptr<::GeometryInfo> getGeometryInfo(::HashedString const& name);

    MCNAPI ::std::weak_ptr<::GeometryGroup> getWeakPtrToThis();
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void loadGeometriesAsync(
        ::ResourcePackManager&                               resourcePackManager,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager,
        ::std::function<void(::std::weak_ptr<::GeometryGroup>, ::std::string const&, ::ModelParent const&)>
                                              loadModelFunction,
        ::std::function<void(::Json::Value&)> postLoadFixup
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void loadModelPackFromStringSync(
        ::std::string const&      packName,
        ::std::string const&      content,
        ::MinEngineVersion const& minEngineVersion
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void removeGeometry(::HashedString const& name);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::GeometryGroup>>
    _buildGeometryFileSchema_v1_21();

    MCNAPI static ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::GeometryGroup>>
    _buildGeometryFileSchema_v1_26_40();
#endif

#if defined(LL_PLAT_C)
    MCNAPI static void _buildInheritanceTree(
        ::std::string const&                  sourceFilePathWithExtension,
        ::Json::Value&                        value,
        ::MinEngineVersion const&             minEngineVersion,
        ::GeometryInheritanceTree&            inheritance,
        bool                                  isFromBaseGamePack,
        bool                                  requireMinecraftNamespace,
        ::std::function<void(::Json::Value&)> postLoadFixup
    );

    MCNAPI static void _buildInheritanceTree(
        ::std::string const&                  fileName,
        ::std::string const&                  sourceFilePathWithExtension,
        ::std::string const&                  fileContent,
        ::MinEngineVersion const&             minEngineVersion,
        ::GeometryInheritanceTree&            inheritance,
        bool                                  isFromBaseGamePack,
        bool                                  requireMinecraftNamespace,
        ::std::function<void(::Json::Value&)> postLoadFixup
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void _buildInheritanceTree(
        ::std::string const&                  fileName,
        ::std::string const&                  sourceFilePathWithExtension,
        ::std::string const&                  fileContent,
        ::MinEngineVersion const&             minEngineVersion,
        ::GeometryInheritanceTree&            inheritance,
        bool const                            isFromBaseGamePack,
        bool const                            requireMinecraftNamespace,
        ::std::function<void(::Json::Value&)> postLoadFixup
    );
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static bool checkVersionlessName(::std::string_view name, ::std::string_view versionlessGeoName);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool isValidGeometryIdentifier(::Json::Value const& name);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool isValidOptionalNamespaceGeometryIdentifier(::Json::Value const& name);

    MCNAPI static void loadModel(
        ::std::weak_ptr<::GeometryGroup> weakGeometryGroup,
        ::std::string const&             pascalCaseName,
        ::ModelParent const&             mp
    );

    MCNAPI static void loadModelExt(
        ::std::weak_ptr<::GeometryGroup> weakGeometryGroup,
        ::std::string const&             pascalCaseName,
        ::ModelParent const&             mp,
        int                              texw,
        int                              texh,
        ::TextureUVCoordinateSet const&  uvOffset,
        bool                             clearSkinAdjustmentsBitmask
    );

    MCNAPI static void upgradeMirrorMemberToV1_12(::Json::Value& bone);

    MCNAPI static bool upgradeToV1_19_30(
        ::Json::Value&            root,
        ::SemVersion const&       fileVersion,
        ::MinEngineVersion const& minEngineVersion,
        bool&                     hasBeenValidated
    );

    MCNAPI static bool upgradeToV1_21(
        ::Json::Value&            root,
        ::SemVersion const&       fileVersion,
        ::MinEngineVersion const& minEngineVersion,
        bool&                     hasBeenValidated
    );

    MCNAPI static bool upgradeToV1_26_40(
        ::Json::Value&            root,
        ::SemVersion const&       fileVersion,
        ::MinEngineVersion const& minEngineVersion,
        bool&                     hasBeenValidated
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void _buildInheritanceTree(
        ::std::string const&,
        ::std::string const&                  sourceFilePathWithExtension,
        ::Json::Value&                        value,
        ::MinEngineVersion const&             minEngineVersion,
        ::GeometryInheritanceTree&            inheritance,
        bool const                            isFromBaseGamePack,
        bool const                            requireMinecraftNamespace,
        ::std::function<void(::Json::Value&)> postLoadFixup
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::SemVersionConstant const& GEOMETRY_SCHEMA_V1_12();

    MCNAPI static ::SemVersionConstant const& GEOMETRY_SCHEMA_V1_14();

    MCNAPI static ::SemVersionConstant const& GEOMETRY_SCHEMA_V1_16();

    MCNAPI static ::SemVersionConstant const& GEOMETRY_SCHEMA_V1_19_30();

    MCNAPI static ::SemVersionConstant const& GEOMETRY_SCHEMA_V1_21();

    MCNAPI static ::SemVersionConstant const& GEOMETRY_SCHEMA_V1_26_40();

    MCNAPI static ::SemVersionConstant const& GEOMETRY_SCHEMA_V1_8();

    MCNAPI static ::std::string const& ITEM_DISPLAY_TRANSFORMS_ID();

    MCNAPI static ::std::string const& UV_ROTATION_DOC();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
