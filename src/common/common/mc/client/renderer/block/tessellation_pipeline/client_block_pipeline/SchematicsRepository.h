#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Block;
class BlockCullingGroup;
class BlockTransformationComponent;
class Experiments;
class GeometryGroup;
class GeometryPtr;
class Matrix;
class Vec3;
namespace ClientBlockPipeline { class MaterialRepository; }
namespace ClientBlockPipeline { struct BlockSchematic; }
struct BlockCullingData;
struct BlockGeometryComponent;
#endif
// clang-format on

namespace ClientBlockPipeline {

class SchematicsRepository : public ::Bedrock::EnableNonOwnerReferences {
public:
    // SchematicsRepository inner types define
#if !defined(LL_PLAT_S)
    enum class Validation : LL_PLATVAL_SC(uint, int){
        SILENT    = 0,
        WARNING   = 1,
        ERROR_OUT = 2,
    };
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::std::unordered_map<
        ::HashedString,
        ::std::unordered_map<
            ::HashedString,
            ::std::unordered_map<
                ::Vec3,
                ::std::shared_ptr<::ClientBlockPipeline::BlockSchematic>,
                ::std::hash<::Vec3>,
                ::std::equal_to<::Vec3>>>>
                                                                               mSchematicNameMap;
    ::std::shared_ptr<::ClientBlockPipeline::MaterialRepository>               mMaterialRepository;
    ::ClientBlockPipeline::SchematicsRepository::Validation                    mValidation;
    uint                                                                       mValdiationErrorCount;
    ::std::array<::std::shared_ptr<::ClientBlockPipeline::BlockSchematic>, 64> mUVlockedUnitCubes;
    ::std::array<::std::shared_ptr<::ClientBlockPipeline::BlockSchematic>, 64> mUVlockedUnitCubesV1;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~SchematicsRepository() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI SchematicsRepository();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<::ClientBlockPipeline::BlockSchematic> _loadSchematic(
        ::GeometryPtr                                           geoPtr,
        ::BlockCullingData const*                               cullingDataPtr,
        ::HashedString const&                                   cullingLayer,
        ::BlockTransformationComponent const*                   transformComponent,
        ::Matrix const&                                         preModelSpaceTransform,
        ::Matrix const&                                         postModelSpaceTransform,
        ::std::variant<bool, ::std::set<::HashedString>> const& lockUVs,
        ::Experiments const*
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::ClientBlockPipeline::BlockSchematic> _loadSchematic(
        ::GeometryPtr const                                     geoPtr,
        ::BlockCullingData const*                               cullingDataPtr,
        ::HashedString const&                                   cullingLayer,
        ::BlockTransformationComponent const*                   transformComponent,
        ::Matrix const&                                         preModelSpaceTransform,
        ::Matrix const&                                         postModelSpaceTransform,
        ::std::variant<bool, ::std::set<::HashedString>> const& lockUVs,
        ::Experiments const*
    );

    MCNAPI ::std::shared_ptr<::ClientBlockPipeline::MaterialRepository> getMaterialRepo() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void initialize();

    MCNAPI void initializeBlockGeometryComponent(
        ::BlockGeometryComponent&             blockGeometryComponent,
        ::BlockTransformationComponent const* blockTransformComponent,
        ::GeometryGroup&                      geometryGroup,
        ::BlockCullingGroup&                  cullingGroup,
        ::Experiments const*                  experiments
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setValidation(::ClientBlockPipeline::SchematicsRepository::Validation schematicValidation);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool validateTransformedBounds(::Block const& block) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _hasAllPartsWithinBufferLimit(
        ::Vec3 const&                 schematicMin,
        ::Vec3 const&                 schematicMax,
        ::HashedString const&         schematicName,
        ::std::vector<::std::string>& errorMessages
    ) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::shared_ptr<::ClientBlockPipeline::BlockSchematic>
    _createUnitCube(::Matrix const& postModelSpaceTransform, uchar rotX, uchar rotY, uchar rotZ, bool isV1);
#endif

#if defined(LL_PLAT_C)
    MCNAPI static bool _hasAllPartsWithinBufferLimit(
        ::Vec3 const&                 schematicMin,
        ::Vec3 const&                 schematicMax,
        ::HashedString const&         schematicName,
        ::std::vector<::std::string>& errorMessages
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();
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

} // namespace ClientBlockPipeline
