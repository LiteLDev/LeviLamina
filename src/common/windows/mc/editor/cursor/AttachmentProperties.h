#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace mce { class Color; }
// clang-format on

namespace Editor::Cursor {

struct AttachmentProperties {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnke03bda;
    ::ll::UntypedStorage<1, 1>  mUnk6e4abc;
    ::ll::UntypedStorage<4, 12> mUnke6bd36;
    ::ll::UntypedStorage<4, 12> mUnk3ac356;
    ::ll::UntypedStorage<1, 1>  mUnk9bc5e1;
    ::ll::UntypedStorage<4, 16> mUnk3949df;
    ::ll::UntypedStorage<4, 16> mUnk2e08ef;
    ::ll::UntypedStorage<4, 16> mUnk10f105;
    ::ll::UntypedStorage<4, 16> mUnk68b93b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AttachmentProperties() = default;

    AttachmentProperties(
        ::Rotation const&,
        ::Mirror const&,
        ::Vec3 const&,
        ::Vec3 const&,
        ::mce::Color const&,
        ::mce::Color const&,
        bool
    );

    AttachmentProperties(::Editor::Cursor::AttachmentProperties const&) = default;

    AttachmentProperties(::Editor::Cursor::AttachmentProperties&&) = default;

    ::Editor::Cursor::AttachmentProperties& operator=(::Editor::Cursor::AttachmentProperties const&) = default;
    // NOLINTEND
};

} // namespace Editor::Cursor
