#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/GameVersion.h"

// auto generated forward declare list
// clang-format off
namespace BlockGeometry { struct Element; }
// clang-format on

namespace BlockGeometry {

struct Model {
public:
    // member variables
    // NOLINTBEGIN
    ::GameVersion                                      mVersion;
    ::std::string                                      mName;
    ::std::string                                      mParent;
    ::std::vector<::BlockGeometry::Element>            mElements;
    ::std::unordered_map<::std::string, ::std::string> mTextureMap;
    ::std::vector<::std::string>                       mTextureList;
    ::std::vector<::std::string>                       mTextureStack;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Model();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace BlockGeometry
