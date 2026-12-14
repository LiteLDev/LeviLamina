#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/resources/HybridResourceFileSystem.h"
#include "mc/deps/core/file/PathBuffer.h"

// auto generated forward declare list
// clang-format off
class PackInstance;
// clang-format on

namespace OreUI {

struct HybridResourceLocation {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::HybridResourceFileSystem mFileSystem;
    ::Core::PathBuffer<::std::string> mPath;
    ::PackInstance const*             mPack;
    // NOLINTEND
};

} // namespace OreUI
