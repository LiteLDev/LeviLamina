#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Bedrock::DataStoreDetail { struct DataStoreInfo; }
#endif
namespace Core { class Path; }
// clang-format on

namespace Bedrock::DataStoreDetail {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void platformBootstrapDelete(::Core::Path const& fileName);

MCNAPI ::std::optional<::std::string> platformBootstrapLoad(::Core::Path const& fileName);

MCNAPI void platformBootstrapSave(::Core::Path const& fileName, ::std::string_view data);
#endif

#if defined(LL_PLAT_A)
MCNAPI void platformBootstrapDelete(::Core::Path const& fileName);

MCNAPI ::std::optional<::std::string> platformBootstrapLoad(::Core::Path const& fileName);

MCNAPI void platformBootstrapSave(::Core::Path const& fileName, ::std::string_view data);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::array<::Bedrock::DataStoreDetail::DataStoreInfo, 3> const& DATA_STORE_INFO();
#endif
// NOLINTEND

} // namespace Bedrock::DataStoreDetail
