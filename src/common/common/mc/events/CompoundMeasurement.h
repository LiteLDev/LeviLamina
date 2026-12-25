#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/events/PrivacyTagEnterprise.h"

// auto generated forward declare list
// clang-format off
namespace Social::Events { class Measurement; }
namespace Social::Events { class Property; }
// clang-format on

namespace Social::Events {

class CompoundMeasurement {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3bedb3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk588a59;
    ::ll::UntypedStorage<8, 48>                    mUnk829693;
    ::ll::UntypedStorage<1, 1>                     mUnk398af7;
    ::ll::UntypedStorage<8, 8>                     mUnkc6ce7b;
    ::ll::UntypedStorage<8, 8>                     mUnkaeec3d;
    ::ll::UntypedStorage<8, 8>                     mUnk97f62b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CompoundMeasurement();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI CompoundMeasurement(::Social::Events::CompoundMeasurement const&);
#endif

#if defined(LL_PLAT_C)
    MCNAPI CompoundMeasurement(
        ::std::string const&                   dynamicColumnName,
        ::std::string const&                   propertyName,
        ::Social::Events::PrivacyTagEnterprise privacyTag,
        uint64                                 maxSize,
        uint64                                 maxNumberOfOperations
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI CompoundMeasurement(
        ::std::string const&                   dynamicColumnName,
        ::std::string const&                   propertyName,
        int                                    propertyValue,
        ::Social::Events::Measurement const&   measurement,
        ::Social::Events::PrivacyTagEnterprise privacyTag,
        uint64                                 maxSize,
        uint64                                 maxNumberOfOperations
    );
#endif

    MCNAPI ~CompoundMeasurement();

#if defined(LL_PLAT_A)
    MCNAPI void addOrUpdateMeasurement(int propertyValue, ::Social::Events::Measurement const& measurement);
#endif

    MCNAPI ::std::vector<::Social::Events::Property> getAsDynamicPropertyVector() const;

#if !defined(LL_PLAT_A)
    MCNAPI ::Social::Events::CompoundMeasurement& operator=(::Social::Events::CompoundMeasurement&&);
#endif

    MCNAPI void updateMeasurements(::Social::Events::CompoundMeasurement const& other);

#if defined(LL_PLAT_C)
    MCNAPI ::Social::Events::CompoundMeasurement& operator=(::Social::Events::CompoundMeasurement const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CompoundMeasurement() = default;
#endif

#if !defined(LL_PLAT_C)
    CompoundMeasurement(
        ::std::string const&                   dynamicColumnName,
        ::std::string const&                   propertyName,
        ::Social::Events::PrivacyTagEnterprise privacyTag,
        uint64                                 maxSize,
        uint64                                 maxNumberOfOperations
    );
#endif

#if !defined(LL_PLAT_A)
    CompoundMeasurement(
        ::std::string const&                   dynamicColumnName,
        ::std::string const&                   propertyName,
        int                                    propertyValue,
        ::Social::Events::Measurement const&   measurement,
        ::Social::Events::PrivacyTagEnterprise privacyTag,
        uint64                                 maxSize,
        uint64                                 maxNumberOfOperations
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    CompoundMeasurement& operator=(CompoundMeasurement const&);
#endif

#if defined(LL_PLAT_A)
    CompoundMeasurement& operator=(CompoundMeasurement const&);
    CompoundMeasurement(CompoundMeasurement const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Social::Events::CompoundMeasurement const&);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::string const&                   dynamicColumnName,
        ::std::string const&                   propertyName,
        ::Social::Events::PrivacyTagEnterprise privacyTag,
        uint64                                 maxSize,
        uint64                                 maxNumberOfOperations
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&                   dynamicColumnName,
        ::std::string const&                   propertyName,
        int                                    propertyValue,
        ::Social::Events::Measurement const&   measurement,
        ::Social::Events::PrivacyTagEnterprise privacyTag,
        uint64                                 maxSize,
        uint64                                 maxNumberOfOperations
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Social::Events
