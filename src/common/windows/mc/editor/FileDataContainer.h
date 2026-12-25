#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Structures::PUVLoader::v1 { struct StructureMetadata; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Structures::PUVLoader::CurrentVersion {

struct FileDataContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>  mUnk50fc1c;
    ::ll::UntypedStorage<8, 464> mUnk76c249;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~FileDataContainer();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileDataContainer& operator=(FileDataContainer const&);
    FileDataContainer();
    FileDataContainer(FileDataContainer const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static ::std::optional<::std::string>
    toString(::cereal::ReflectionCtx& ctx, ::Editor::Structures::PUVLoader::v1::StructureMetadata&& loaderMetadata);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Structures::PUVLoader::CurrentVersion
