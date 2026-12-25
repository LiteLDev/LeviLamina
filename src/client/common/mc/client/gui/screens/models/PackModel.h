#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/PackReport.h"

// auto generated forward declare list
// clang-format off
class Pack;
// clang-format on

struct PackModel {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::Pack const> mPack;
    ::std::string                 mDateAvailable;
    ::PackReport                  mPackReport;
    bool                          mHasWarnings;
    int                           mSubpackIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PackModel();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PackModel(::std::shared_ptr<::Pack const> pack, ::std::string const& subpackName);

#if defined(LL_PLAT_C)
    MCNAPI PackModel(::PackModel const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackModel() = default;

    PackModel(::std::shared_ptr<::Pack const>, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PackModel& operator=(PackModel const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::Pack const> pack, ::std::string const& subpackName);

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::PackModel const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
