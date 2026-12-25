#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Structures::PUVLoader::CurrentVersion { struct FileDataContainer; }
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor {

struct EditorStructureDBMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk806966;
    ::ll::UntypedStorage<8, 32> mUnk94d288;
    ::ll::UntypedStorage<8, 24> mUnk633c96;
    ::ll::UntypedStorage<8, 32> mUnk7e9f5e;
    ::ll::UntypedStorage<8, 32> mUnk778e96;
    ::ll::UntypedStorage<8, 32> mUnk37776d;
    ::ll::UntypedStorage<8, 32> mUnk532438;
    ::ll::UntypedStorage<8, 32> mUnkc522b6;
    ::ll::UntypedStorage<1, 1>  mUnkc265e3;
    ::ll::UntypedStorage<4, 12> mUnka88841;
    ::ll::UntypedStorage<4, 12> mUnk469b58;
    ::ll::UntypedStorage<4, 12> mUnk5a9ee9;
    ::ll::UntypedStorage<4, 12> mUnk3956e3;
    ::ll::UntypedStorage<4, 4>  mUnke7691a;
    ::ll::UntypedStorage<4, 4>  mUnk8567b0;
    ::ll::UntypedStorage<1, 1>  mUnk7f82c5;
    ::ll::UntypedStorage<4, 4>  mUnk6637de;
    ::ll::UntypedStorage<4, 4>  mUnk99e08f;
    ::ll::UntypedStorage<4, 4>  mUnke340da;
    ::ll::UntypedStorage<8, 40> mUnk5a536b;
    ::ll::UntypedStorage<8, 40> mUnk4751fc;
    ::ll::UntypedStorage<8, 40> mUnkc1c093;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorStructureDBMetadata(::Editor::EditorStructureDBMetadata const&);

    MCNAPI EditorStructureDBMetadata(::Editor::EditorStructureDBMetadata&&);

    MCNAPI ~EditorStructureDBMetadata();

    MCNAPI void fromFileDataContainer(::Editor::Structures::PUVLoader::CurrentVersion::FileDataContainer&& loadedData);

    MCNAPI ::Editor::EditorStructureDBMetadata& operator=(::Editor::EditorStructureDBMetadata const&);

    MCNAPI ::Editor::EditorStructureDBMetadata& operator=(::Editor::EditorStructureDBMetadata&&);

    MCNAPI ::Editor::Structures::PUVLoader::CurrentVersion::FileDataContainer toFileDataContainer() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorStructureDBMetadata() = default;

    EditorStructureDBMetadata(::mce::UUID const&, ::std::string, ::std::string);

    EditorStructureDBMetadata(::mce::UUID const&, ::std::string, ::std::string, ::std::string);

    explicit EditorStructureDBMetadata(::Editor::Structures::PUVLoader::CurrentVersion::FileDataContainer&&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindTypes(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::EditorStructureDBMetadata const&);

    MCNAPI void* $constructor(::Editor::EditorStructureDBMetadata&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor

namespace Editor {

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(::Editor::EditorStructureDBMetadata const&, ::Editor::EditorStructureDBMetadata const&);
// NOLINTEND

} // namespace Editor
