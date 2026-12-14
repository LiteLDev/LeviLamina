#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { struct Image; }
// clang-format on

namespace GeometryAtlas {

class GeometryAtlasCapture {
public:
    // GeometryAtlasCapture inner types define
    using Images = ::std::vector<::mce::Image>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::std::vector<::mce::Image> const> mImages;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~GeometryAtlasCapture();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GeometryAtlasCapture(::GeometryAtlas::GeometryAtlasCapture const&) = default;

    explicit GeometryAtlasCapture(::std::vector<::mce::Image>&&);

    ::GeometryAtlas::GeometryAtlasCapture& operator=(::GeometryAtlas::GeometryAtlasCapture const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GeometryAtlasCapture();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace GeometryAtlas
