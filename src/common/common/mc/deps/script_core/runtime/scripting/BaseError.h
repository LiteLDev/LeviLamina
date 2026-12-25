#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Scripting { struct CallStackEntry; }
#endif
// clang-format on

namespace Scripting {

struct BaseError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc48ceb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5541a3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkb00209;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk6993f7;
    ::ll::UntypedStorage<8, 24>                    mUnk6d39a6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnke4128d;
    ::ll::UntypedStorage<1, 1>                     mUnkaf2820;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BaseError(::std::string const& name_, ::std::string const& message_);

    MCNAPI BaseError(::Scripting::BaseError const&);

    MCNAPI ~BaseError();

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::CallStackEntry> const& getCallStack() const;

    MCNAPI ::std::optional<::std::string> const& getCallStackStr() const;

    MCNAPI ::std::optional<::std::string_view> const getPackName() const;
#endif

    MCNAPI ::Scripting::BaseError& operator=(::Scripting::BaseError const&);

    MCNAPI ::Scripting::BaseError& operator=(::Scripting::BaseError&&);

    MCNAPI void setCallStack(::std::string _backtrace);

#if defined(LL_PLAT_A)
    MCNAPI void setPackName(::std::string const& packName);
#endif

    MCNAPI ::std::string toString() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseError();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& name_, ::std::string const& message_);

    MCNAPI void* $constructor(::Scripting::BaseError const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
