#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor {

struct EditorStructureMetadataDeleteEditResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk96d95f;
    ::ll::UntypedStorage<8, 40> mUnka80d53;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EditorStructureMetadataDeleteEditResult();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorStructureMetadataDeleteEditResult& operator=(EditorStructureMetadataDeleteEditResult const&);
    EditorStructureMetadataDeleteEditResult();
    EditorStructureMetadataDeleteEditResult(EditorStructureMetadataDeleteEditResult const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindTypes(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
