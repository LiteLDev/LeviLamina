#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class RenderContext; }
// clang-format on

namespace mce {

class ResourceServiceRenderContext : public ::ll::IndirectReturn<ResourceServiceRenderContext> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkade816;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ResourceServiceRenderContext(::mce::RenderContext& renderContext);

    ResourceServiceRenderContext(::mce::ResourceServiceRenderContext const&) = default;

    ResourceServiceRenderContext(::mce::ResourceServiceRenderContext&&) = default;

    ~ResourceServiceRenderContext() = default;

    ::mce::ResourceServiceRenderContext& operator=(::mce::ResourceServiceRenderContext const&) = default;

    ::mce::ResourceServiceRenderContext& operator=(::mce::ResourceServiceRenderContext&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourceServiceRenderContext();
    // NOLINTEND
};

} // namespace mce
