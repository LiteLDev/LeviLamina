#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackIdVersion.h"
#include "mc/deps/core/resource/PackOrigin.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/resource/ResourceLocation.h"
#include "mc/deps/core/sem_ver/SemVersion.h"
#if defined(LL_PLAT_A)
#include "mc/platform/brstd/move_only_function.h"
#include "mc/resources/PackErrorType.h"
#include "mc/resources/PackParseErrorType.h"
#endif

// auto generated forward declare list
// clang-format off
class PackError;
// clang-format on

class PackReport {
public:
    // member variables
    // NOLINTBEGIN
    ::ResourceLocation                            mLocation;
    ::std::vector<::std::shared_ptr<::PackError>> mErrors;
    ::std::vector<::std::shared_ptr<::PackError>> mWarnings;
    ::SemVersion                                  mRequiredBaseGameVersion;
    ::std::string                                 mOriginalName;
    ::std::string                                 mOriginalVersion;
    ::PackIdVersion                               mIdentity;
    ::PackType                                    mPackType;
    ::PackOrigin                                  mPackOrigin;
    bool                                          mWasUpgraded;
    bool                                          mAttemptedUpgrade;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PackReport();
#endif

    MCNAPI PackReport(::PackReport const&);

    MCNAPI PackReport(::PackReport&&);

    MCNAPI ~PackReport();

#if !defined(LL_PLAT_S)
    MCNAPI void clear();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::shared_ptr<::PackError>> const& getErrors() const;

    MCNAPI int const getNumErrors() const;

    MCNAPI int const getNumWarnings() const;

    MCNAPI ::PackOrigin getPackOrigin() const;

    MCNAPI ::PackType getPackType() const;

    MCNAPI ::std::vector<::std::shared_ptr<::PackError>> const& getWarnings() const;

    MCNAPI bool hasErrors() const;

    MCNAPI bool hasErrors(::PackErrorType packErrorType);

    MCNAPI bool hasWarnings() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void merge(::PackReport&& other);
#endif

#if defined(LL_PLAT_A)
    MCNAPI operator ::brstd::move_only_function<void(::PackParseErrorType) const>();
#endif

    MCNAPI ::PackReport& operator=(::PackReport&&);

#if defined(LL_PLAT_A)
    MCNAPI void setIdentity(::PackIdVersion const& identity);

    MCNAPI bool wasUpgraded() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::PackReport& operator=(::PackReport const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PackReport() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    PackReport& operator=(PackReport const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::PackReport const&);

    MCNAPI void* $constructor(::PackReport&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
