#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/ResourceLocation.h"

// auto generated forward declare list
// clang-format off
class AbstractTextureAccessor;
namespace cg { class ImageBuffer; }
// clang-format on

struct RuntimeImageGeneratorInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                         mImageName;
    ::ResourceLocation                                                    mImageLocation;
    ::std::function<void(::AbstractTextureAccessor&, ::cg::ImageBuffer&)> mImageGenerator;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RuntimeImageGeneratorInfo(
        ::std::string const&,
        ::ResourceLocation const&,
        ::std::function<void(::AbstractTextureAccessor&, ::cg::ImageBuffer&)> const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RuntimeImageGeneratorInfo();
    // NOLINTEND
};
