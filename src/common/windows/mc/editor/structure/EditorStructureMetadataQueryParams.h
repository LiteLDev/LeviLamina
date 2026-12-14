#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor {

struct EditorStructureMetadataQueryParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnka5999d;
    ::ll::UntypedStorage<8, 32> mUnkeba1a6;
    ::ll::UntypedStorage<8, 40> mUnk9cbc75;
    ::ll::UntypedStorage<8, 40> mUnk51d7ea;
    ::ll::UntypedStorage<8, 40> mUnk638afd;
    ::ll::UntypedStorage<4, 8>  mUnkbf20df;
    ::ll::UntypedStorage<1, 2>  mUnk7a680b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorStructureMetadataQueryParams(::Editor::EditorStructureMetadataQueryParams const&);

    MCNAPI ~EditorStructureMetadataQueryParams();

    MCNAPI ::Editor::EditorStructureMetadataQueryParams& operator=(::Editor::EditorStructureMetadataQueryParams const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorStructureMetadataQueryParams();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindTypes(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::EditorStructureMetadataQueryParams const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
