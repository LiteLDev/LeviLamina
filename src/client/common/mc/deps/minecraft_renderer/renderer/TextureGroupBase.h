#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/TextureSetLayerType.h"

// auto generated forward declare list
// clang-format off
class ResourceLocation;
namespace mce { class TexturePtr; }
// clang-format on

namespace mce {

class TextureGroupBase : public ::std::enable_shared_from_this<::mce::TextureGroupBase> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TextureGroupBase() = default;

    virtual ::mce::TexturePtr
    getTexture(::ResourceLocation const&, bool, ::std::optional<uint>, ::cg::TextureSetLayerType const) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TextureGroupBase() = default;
    // NOLINTEND
};

} // namespace mce
