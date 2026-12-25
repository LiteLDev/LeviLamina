#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#include "mc/editor/AnnotationType.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class Vec3;
namespace Editor::Annotations { class AnnotationMetadataHandler; }
namespace mce { class UUID; }
struct DimensionType;
// clang-format on

namespace Editor::Annotations {

class AnnotationMetadata : public ::EnableGetWeakRef<::Editor::Annotations::AnnotationMetadata> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk883f46;
    ::ll::UntypedStorage<4, 4>  mUnkf156ad;
    ::ll::UntypedStorage<4, 4>  mUnk8a9107;
    ::ll::UntypedStorage<4, 12> mUnk6098d8;
    ::ll::UntypedStorage<1, 1>  mUnk6f6cc8;
    ::ll::UntypedStorage<8, 48> mUnk8d8e73;
    ::ll::UntypedStorage<8, 24> mUnk2fa9a5;
    ::ll::UntypedStorage<8, 8>  mUnkf909be;
    ::ll::UntypedStorage<1, 1>  mUnk4f3701;
    ::ll::UntypedStorage<8, 8>  mUnkd6b8e6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AnnotationMetadata(
        ::mce::UUID const&                                id,
        ::Editor::Annotations::AnnotationType             type,
        ::DimensionType const&                            dimension,
        ::Vec3 const&                                     position,
        bool                                              visible,
        ::HashedString const&                             name,
        ::std::vector<::HashedString> const&              tags,
        int64                                             creationDate,
        ::Editor::Annotations::AnnotationMetadataHandler* handler
    );

    MCNAPI void setName(::HashedString const& name);

    MCNAPI void setTags(::std::vector<::HashedString> const& tags);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnnotationMetadata& operator=(AnnotationMetadata const&);
    AnnotationMetadata();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::mce::UUID const&                                id,
        ::Editor::Annotations::AnnotationType             type,
        ::DimensionType const&                            dimension,
        ::Vec3 const&                                     position,
        bool                                              visible,
        ::HashedString const&                             name,
        ::std::vector<::HashedString> const&              tags,
        int64                                             creationDate,
        ::Editor::Annotations::AnnotationMetadataHandler* handler
    );
    // NOLINTEND
};

} // namespace Editor::Annotations
