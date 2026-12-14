#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BehaviorDefinition;
// clang-format on

class BehaviorTreeDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                           mTreeName;
    ::std::string                           mStringInput;
    ::std::unique_ptr<::BehaviorDefinition> mRoot;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~BehaviorTreeDefinition();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::BehaviorDefinition const* getRoot() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BehaviorTreeDefinition(::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BehaviorTreeDefinition();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
