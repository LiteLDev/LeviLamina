#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core::ZipUtils { class ZipProgress; }
// clang-format on

namespace Core::ZipUtils {

struct ZipProgressList {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::shared_ptr<::Core::ZipUtils::ZipProgress>> mZipProgress;
    ::std::mutex                                                    mProgressLock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI uint64 _getSum(::std::function<uint(::std::shared_ptr<::Core::ZipUtils::ZipProgress>)> getNumCallback);

    MCNAPI ::std::shared_ptr<::Core::ZipUtils::ZipProgress> createProgress();
#endif

#if defined(LL_PLAT_A)
    MCNAPI uint64 getCount();

    MCNAPI float getProgress();

    MCNAPI uint64 getTotal();
#endif
    // NOLINTEND
};

} // namespace Core::ZipUtils
