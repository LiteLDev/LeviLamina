#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/voxel_shapes/VoxelShape.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/voxel_shapes/RegistryHandle.h"

// auto generated forward declare list
// clang-format off
namespace VoxelShapes { class VoxelShape; }
// clang-format on

namespace VoxelShapes {

class VoxelShapeRegistry {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                                mInitialized;
    ::VoxelShapes::RegistryHandle                                       mEmptyShapeHandle;
    ::VoxelShapes::RegistryHandle                                       mUnitCubeShapeHandle;
    uint64                                                              mVanillaShapes;
    uint64                                                              mCustomShapes;
    ::std::vector<::VoxelShapes::VoxelShape>                            mVoxelShapes;
    ::std::unordered_map<::HashedString, ::VoxelShapes::RegistryHandle> mNameMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::VoxelShapes::RegistryHandle _insertOrFindDuplicate(::VoxelShapes::VoxelShape&& shape, bool isVanillaShape);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::VoxelShapes::RegistryHandle
    _insertOrFindDuplicate(::VoxelShapes::VoxelShape&& shape, bool const isVanillaShape);

    MCNAPI ::VoxelShapes::RegistryHandle addShape(::VoxelShapes::VoxelShape&& shape, bool const isVanillaShape);

    MCNAPI ::VoxelShapes::RegistryHandle
    addShapeForIdentifier(::HashedString const& name, ::VoxelShapes::VoxelShape&& shape, bool const isVanillaShape);

    MCNAPI uint64 getCustomShapeCount() const;

    MCNAPI ::VoxelShapes::RegistryHandle getEmptyShapeHandle() const;
#endif

    MCNAPI ::VoxelShapes::RegistryHandle getHandleByName(::HashedString const& name) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<::HashedString, ::VoxelShapes::RegistryHandle> const&
    getNameMapForSerialization() const;

    MCNAPI ::VoxelShapes::VoxelShape const* getShapeByHandle(::VoxelShapes::RegistryHandle registryHandle) const;

    MCNAPI ::std::vector<::VoxelShapes::VoxelShape> const& getShapesForSerialization() const;

    MCNAPI ::VoxelShapes::RegistryHandle getUnitCubeHandle() const;
#endif

    MCNAPI bool hasName(::HashedString const& name) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void initialize();

#if defined(LL_PLAT_C)
    MCNAPI void initializeFromNetwork(
        ::std::vector<::VoxelShapes::VoxelShape> const&                            shapes,
        ::std::unordered_map<::HashedString, ::VoxelShapes::RegistryHandle> const& nameMap,
        ushort                                                                     customShapeCount
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void initializeFromNetwork(
        ::std::vector<::VoxelShapes::VoxelShape> const&                            shapes,
        ::std::unordered_map<::HashedString, ::VoxelShapes::RegistryHandle> const& nameMap,
        ushort const                                                               customShapeCount
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VoxelShapeRegistry() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _computeIsCubeShapeEquivalent(::VoxelShapes::VoxelShape const& shape);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::HashedString const& EMPTY_ID();

    MCNAPI static ::HashedString const& UNIT_CUBE_ID();
    // NOLINTEND
};

} // namespace VoxelShapes
