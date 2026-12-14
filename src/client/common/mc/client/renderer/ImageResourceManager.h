#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/ResourceManager.h"

// auto generated forward declare list
// clang-format off
class ResourceLocation;
namespace mce { struct Image; }
// clang-format on

struct ImageResourceManager
: public ::cg::ResourceManager<::std::shared_ptr<::mce::Image>, ::ResourceLocation, ::std::unordered_map> {};
