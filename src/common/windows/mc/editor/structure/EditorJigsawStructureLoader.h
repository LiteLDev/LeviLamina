#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/editor/JigsawJsonType.h"
#include "mc/world/level/levelgen/v2/JigsawStructureLoader.h"

// auto generated forward declare list
// clang-format off
class LinkedAssetValidator;
namespace Editor::Services { struct EditorRegistryFile; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class EditorJigsawStructureLoader : public ::JigsawStructureLoader {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorJigsawStructureLoader() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorJigsawStructureLoader(
        ::cereal::ReflectionCtx const&                     ctx,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    );

    MCNAPI ::std::map<::Editor::Services::JigsawJsonType, ::std::string>
    createEmptyJigsawFiles(::cereal::ReflectionCtx& ctx);

    MCNAPI void loadJigsawStructureData(
        ::std::map<::Editor::Services::JigsawJsonType, ::std::vector<::Editor::Services::EditorRegistryFile>>& data
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorJigsawStructureLoader();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::cereal::ReflectionCtx const& ctx, ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
