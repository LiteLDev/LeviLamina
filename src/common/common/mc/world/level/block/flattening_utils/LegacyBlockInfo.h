#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
namespace FlatteningUtils { struct BlockNameRefAuxVariant; }
// clang-format on

namespace FlatteningUtils {

struct LegacyBlockInfo {
public:
    // member variables
    // NOLINTBEGIN
    int                                                           legacyId;
    ::HashedString                                                legacyFullName;
    ::HashedString                                                legacyRawName;
    uchar                                                         maxAuxValue;
    int                                                           startVariant;
    ::std::vector<::std::reference_wrapper<::HashedString const>> newBlockFullNamesByAux;
    ::std::vector<::std::reference_wrapper<::HashedString const>> newBlockFullNamesByVariant;
    ::std::vector<::FlatteningUtils::BlockNameRefAuxVariant>      newBlockNameAuxVariants;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LegacyBlockInfo(
        int                                                      legacyId_,
        ::HashedString                                           legacyFullName_,
        ::HashedString                                           legacyRawName_,
        uchar                                                    maxAuxValue_,
        ::std::vector<::FlatteningUtils::BlockNameRefAuxVariant> newBlockNameAuxVariants_,
        int                                                      startVariant
    );

#if defined(LL_PLAT_A)
    MCNAPI ~LegacyBlockInfo();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LegacyBlockInfo();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        int                                                      legacyId_,
        ::HashedString                                           legacyFullName_,
        ::HashedString                                           legacyRawName_,
        uchar                                                    maxAuxValue_,
        ::std::vector<::FlatteningUtils::BlockNameRefAuxVariant> newBlockNameAuxVariants_,
        int                                                      startVariant
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace FlatteningUtils
