#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/LastClickedSource.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ActiveDirectoryIdentity;
// clang-format on

class ClickSourceContext {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void()> mReset;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    ClickSourceContext(::Bedrock::NotNullNonOwnerPtr<::ActiveDirectoryIdentity> identity, ::LastClickedSource source);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ~ClickSourceContext() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClickSourceContext();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::Bedrock::NotNullNonOwnerPtr<::ActiveDirectoryIdentity> identity, ::LastClickedSource source);
    // NOLINTEND
};
