#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace Editor::Structures::PUVLoader::v0 { struct StructureMetadata; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Structures::PUVLoader::v1 {

struct StructureMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnkd04eef;
    ::ll::UntypedStorage<8, 32> mUnke58298;
    ::ll::UntypedStorage<8, 24> mUnk9eafdf;
    ::ll::UntypedStorage<8, 32> mUnk2db238;
    ::ll::UntypedStorage<8, 32> mUnk3dc97c;
    ::ll::UntypedStorage<8, 32> mUnk6635f0;
    ::ll::UntypedStorage<8, 32> mUnk99951d;
    ::ll::UntypedStorage<8, 32> mUnkce56e3;
    ::ll::UntypedStorage<1, 1>  mUnk7fbd71;
    ::ll::UntypedStorage<4, 12> mUnk17c881;
    ::ll::UntypedStorage<4, 12> mUnkc2d259;
    ::ll::UntypedStorage<4, 12> mUnkce8e7d;
    ::ll::UntypedStorage<4, 16> mUnk44a904;
    ::ll::UntypedStorage<4, 4>  mUnkc6ab23;
    ::ll::UntypedStorage<1, 1>  mUnk4a932b;
    ::ll::UntypedStorage<4, 4>  mUnk3485fe;
    ::ll::UntypedStorage<4, 4>  mUnk8a1c0c;
    ::ll::UntypedStorage<4, 4>  mUnk4ae622;
    ::ll::UntypedStorage<8, 40> mUnka18a34;
    ::ll::UntypedStorage<8, 40> mUnkec93bc;
    ::ll::UntypedStorage<8, 40> mUnk3e1545;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StructureMetadata(::Editor::Structures::PUVLoader::v1::StructureMetadata const&);

    MCNAPI StructureMetadata(::Editor::Structures::PUVLoader::v1::StructureMetadata&&);

    MCNAPI ~StructureMetadata();

    MCNAPI ::Editor::Structures::PUVLoader::v1::StructureMetadata&
    operator=(::Editor::Structures::PUVLoader::v1::StructureMetadata const&);

    MCNAPI ::Editor::Structures::PUVLoader::v1::StructureMetadata&
    operator=(::Editor::Structures::PUVLoader::v1::StructureMetadata&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureMetadata();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static ::Editor::Structures::PUVLoader::v1::StructureMetadata
    upgradeFromV0(::Editor::Structures::PUVLoader::v0::StructureMetadata&& legacy);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Structures::PUVLoader::v1::StructureMetadata const&);

    MCNAPI void* $constructor(::Editor::Structures::PUVLoader::v1::StructureMetadata&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Structures::PUVLoader::v1
