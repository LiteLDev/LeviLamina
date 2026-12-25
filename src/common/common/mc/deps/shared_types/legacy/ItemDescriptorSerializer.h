#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::Legacy::ItemDescriptorSerializer {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::string getItemIdentifierForAssetValidation(::std::string const& itemIdentifier);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string getItemIdentifierForAssetValidation(::std::string const& itemIdentifier);
#endif
// NOLINTEND

} // namespace SharedTypes::Legacy::ItemDescriptorSerializer
