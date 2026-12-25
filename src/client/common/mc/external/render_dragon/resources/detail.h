#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dragon { class ResolvedTextureResource; }
namespace dragon { struct TextureDescription; }
namespace mce { template <typename T0> class CheckedResourceService; }
namespace mce { template <typename T0> class ClientResourcePointer; }
// clang-format on

namespace dragon::res::builtin::detail {

// functions
// NOLINTBEGIN
MCNAPI ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource> createClientMissingTexture(
    ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>& service,
    ::dragon::TextureDescription&                                     desc
);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::array<uchar, 48> const& kMissingData();
// NOLINTEND

} // namespace dragon::res::builtin::detail
