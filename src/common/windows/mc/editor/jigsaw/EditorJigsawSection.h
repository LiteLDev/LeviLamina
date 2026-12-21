#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Rotation.h"

// auto generated forward declare list
// clang-format off
class BoundingBox;
class Vec3;
// clang-format on

namespace Editor::Services {

struct EditorJigsawSection {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk4a02e2;
    ::ll::UntypedStorage<8, 32> mUnk5299fe;
    ::ll::UntypedStorage<4, 24> mUnk1e5e9c;
    ::ll::UntypedStorage<1, 1>  mUnk73c607;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EditorJigsawSection();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorJigsawSection() = default;

    EditorJigsawSection(::Vec3, ::std::string&&, ::BoundingBox, ::Rotation);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorJigsawSection& operator=(EditorJigsawSection const&);
    EditorJigsawSection(EditorJigsawSection const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Services
