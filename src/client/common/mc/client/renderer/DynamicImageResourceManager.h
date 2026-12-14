#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/ResourceManager.h"
#include "mc/deps/minecraft_renderer/renderer/DynamicTexture.h"

// auto generated forward declare list
// clang-format off
namespace mce { struct Image; }
// clang-format on

struct DynamicImageResourceManager
: public ::cg::ResourceManager<::std::shared_ptr<::mce::Image>, ::mce::DynamicTexture, ::std::map> {};
