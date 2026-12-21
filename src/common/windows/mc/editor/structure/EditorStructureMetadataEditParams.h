#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor {

struct EditorStructureMetadataEditParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk50fdf3;
    ::ll::UntypedStorage<8, 32> mUnk6ef3ac;
    ::ll::UntypedStorage<8, 40> mUnk1b3fed;
    ::ll::UntypedStorage<8, 40> mUnk853060;
    ::ll::UntypedStorage<8, 40> mUnkcac981;
    ::ll::UntypedStorage<4, 16> mUnk56ca11;
    ::ll::UntypedStorage<8, 40> mUnk82fd44;
    ::ll::UntypedStorage<8, 40> mUnk6f8e78;
    ::ll::UntypedStorage<1, 2>  mUnk55e92b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorStructureMetadataEditParams(::Editor::EditorStructureMetadataEditParams const&);

    MCNAPI ~EditorStructureMetadataEditParams();

    MCNAPI ::Editor::EditorStructureMetadataEditParams& operator=(::Editor::EditorStructureMetadataEditParams const&);

    MCNAPI ::Editor::EditorStructureMetadataEditParams& operator=(::Editor::EditorStructureMetadataEditParams&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorStructureMetadataEditParams() = default;

    explicit EditorStructureMetadataEditParams(::HashedString const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindTypes(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::EditorStructureMetadataEditParams const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
