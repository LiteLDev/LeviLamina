#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce {

class MeshDebugString {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    MeshDebugString() = default;

    explicit MeshDebugString(char const*);

    MeshDebugString(::mce::MeshDebugString const&) = default;

    MeshDebugString(::mce::MeshDebugString&&) = default;

    explicit MeshDebugString(::std::string const&);

    explicit MeshDebugString(::std::string_view);

    ::mce::MeshDebugString& operator=(::mce::MeshDebugString const&) = default;

    ::mce::MeshDebugString& operator=(::mce::MeshDebugString&&) = default;
    // NOLINTEND
};

} // namespace mce
