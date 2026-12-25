#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Mesh { struct ModelAsset; }
namespace Editor::Mesh { struct VoxelizeOptions; }
#if defined(LL_PLAT_C)
namespace Editor::Mesh { struct VoxelizeResult; }
#endif
// clang-format on

namespace Editor::Mesh {

class VoxelizeOperation : public ::ll::IndirectReturn<VoxelizeOperation> {
public:
    // VoxelizeOperation inner types declare
    // clang-format off
    struct Impl;
    // clang-format on

    // VoxelizeOperation inner types define
    struct Impl {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16>  mUnkf0f4fb;
        ::ll::UntypedStorage<8, 176> mUnk440d1d;
        ::ll::UntypedStorage<8, 40>  mUnke38e5b;
        ::ll::UntypedStorage<4, 64>  mUnk8ea5c0;
        ::ll::UntypedStorage<8, 64>  mUnk58c051;
        ::ll::UntypedStorage<8, 64>  mUnkb1b5e4;
        ::ll::UntypedStorage<4, 24>  mUnkeb001a;
        ::ll::UntypedStorage<8, 8>   mUnke4fb73;
        ::ll::UntypedStorage<8, 8>   mUnkf3ec07;
        ::ll::UntypedStorage<8, 8>   mUnk92e9f1;
        ::ll::UntypedStorage<8, 8>   mUnk57245d;
        ::ll::UntypedStorage<8, 8>   mUnk18f9fd;
        ::ll::UntypedStorage<1, 1>   mUnk9c9b3c;
        ::ll::UntypedStorage<1, 1>   mUnkbae1a0;
        ::ll::UntypedStorage<8, 112> mUnk44d844;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~Impl();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Impl(::std::shared_ptr<::Editor::Mesh::ModelAsset const>, ::Editor::Mesh::VoxelizeOptions const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        Impl& operator=(Impl const&);
        Impl();
#endif

#if defined(LL_PLAT_C)
        Impl& operator=(Impl const&);
        Impl();
        Impl(Impl const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkca2007;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI VoxelizeOperation(
        ::std::shared_ptr<::Editor::Mesh::ModelAsset const> asset,
        ::Editor::Mesh::VoxelizeOptions const&              options
    );

    MCNAPI bool processChunk(int maxTriangles);

    MCNAPI ::Editor::Mesh::VoxelizeResult takeResult();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VoxelizeOperation(::Editor::Mesh::VoxelizeOperation&&) = default;

#if defined(LL_PLAT_S)
    VoxelizeOperation(
        ::std::shared_ptr<::Editor::Mesh::ModelAsset const> asset,
        ::Editor::Mesh::VoxelizeOptions const&              options
    );
#endif

    ~VoxelizeOperation() = default;

    ::Editor::Mesh::VoxelizeOperation& operator=(::Editor::Mesh::VoxelizeOperation&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VoxelizeOperation& operator=(VoxelizeOperation const&);
    VoxelizeOperation();
    VoxelizeOperation(VoxelizeOperation const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::Editor::Mesh::ModelAsset const> asset,
        ::Editor::Mesh::VoxelizeOptions const&              options
    );
#endif
    // NOLINTEND
};

} // namespace Editor::Mesh
