#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class Attribute;
// clang-format on

class AttributeCollection {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::Attribute*> mAttributesMap;
    uint                                               mIDValueIndex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::Attribute& getAttribute(::HashedString const& name);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~AttributeCollection();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool hasAttribute(::HashedString const& name);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
