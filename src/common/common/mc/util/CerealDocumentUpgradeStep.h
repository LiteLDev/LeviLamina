#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class SemVersion;
// clang-format on

class CerealDocumentUpgradeStep {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkd8addd;
    ::ll::UntypedStorage<8, 24> mUnkbc4951;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CerealDocumentUpgradeStep();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool apply(
        ::rapidjson::GenericDocument<
            ::rapidjson::UTF8<char>,
            ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>,
            ::rapidjson::CrtAllocator>& document,
        ::SemVersion const&             documentVersion
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI CerealDocumentUpgradeStep(::CerealDocumentUpgradeStep const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CerealDocumentUpgradeStep(::SemVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CerealDocumentUpgradeStep& operator=(CerealDocumentUpgradeStep const&);
    CerealDocumentUpgradeStep();
    CerealDocumentUpgradeStep(CerealDocumentUpgradeStep const&);
#endif

#if defined(LL_PLAT_A)
    CerealDocumentUpgradeStep& operator=(CerealDocumentUpgradeStep const&);
    CerealDocumentUpgradeStep();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CerealDocumentUpgradeStep const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
