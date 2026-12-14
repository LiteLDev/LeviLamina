#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class PackReport;
struct PackIdVersion;
// clang-format on

class PackSourceReport : public ::ll::IndirectReturn<PackSourceReport> {
public:
    // PackSourceReport inner types declare
    // clang-format off
    struct Impl;
    // clang-format on

    // PackSourceReport inner types define
    struct Impl {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk9d98c4;
        ::ll::UntypedStorage<8, 24>                    mUnk9ffd0b;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Impl& operator=(Impl const&);
        Impl();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk6146e1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PackSourceReport();
#endif

    MCNAPI PackSourceReport(::PackSourceReport const& rhs);

    MCNAPI PackSourceReport(::PackSourceReport&& rhs);

#if !defined(LL_PLAT_A)
    MCNAPI explicit PackSourceReport(::std::unique_ptr<::PackSourceReport::Impl> impl);
#endif

    MCNAPI ~PackSourceReport();

    MCNAPI void addReport(::PackIdVersion const& packId, ::PackReport&& report);

#if defined(LL_PLAT_A)
    MCNAPI ::PackReport const* getReport(::PackIdVersion const& packId) const;

    MCNAPI ::std::unordered_map<::PackIdVersion, ::PackReport> const& getReports() const;

    MCNAPI ::std::vector<::PackReport> getSystemPackOrphanReports() const;
#endif

    MCNAPI bool hasErrors() const;

    MCNAPI void merge(::PackSourceReport&& other);

    MCNAPI ::PackSourceReport& operator=(::PackSourceReport&& rhs);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PackSourceReport() = default;
#endif

#if defined(LL_PLAT_A)
    explicit PackSourceReport(::std::unique_ptr<::PackSourceReport::Impl> impl);
#endif

    ::PackSourceReport& operator=(::PackSourceReport const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::PackSourceReport const& rhs);

    MCNAPI void* $constructor(::PackSourceReport&& rhs);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::unique_ptr<::PackSourceReport::Impl> impl);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
