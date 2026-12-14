#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class XStoreCanLicenseStatus : uint {
    NotLicensableToUser                 = 0,
    Licensable                          = 1,
    LicenseActionNotApplicableToProduct = 2,
};
