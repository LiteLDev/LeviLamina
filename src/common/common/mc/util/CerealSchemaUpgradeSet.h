#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CerealSchemaUpgrade;
// clang-format on

class CerealSchemaUpgradeSet {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk35fdfd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~CerealSchemaUpgradeSet();

    MCNAPI bool forEach(::std::function<bool(::std::shared_ptr<::CerealSchemaUpgrade>)> functor);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CerealSchemaUpgradeSet& operator=(CerealSchemaUpgradeSet const&);
    CerealSchemaUpgradeSet();
    CerealSchemaUpgradeSet(CerealSchemaUpgradeSet const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
