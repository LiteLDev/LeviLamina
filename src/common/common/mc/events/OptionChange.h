#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events {

class OptionChange {
public:
    // OptionChange inner types define
    using OptionValue = ::std::variant<bool, int, float, ::std::string>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnkc2a2ac;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk1f053f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnka2b6d6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI OptionChange(
        ::std::variant<bool, int, float, ::std::string> initialValue,
        ::std::variant<bool, int, float, ::std::string> currentValue
    );

    MCNAPI ~OptionChange();

    MCNAPI void changeOption(::std::variant<bool, int, float, ::std::string> currentValue);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool checkIfOptionChanged() const;

    MCNAPI int getNumberOfChanges() const;

    MCNAPI ::Social::Events::OptionChange& operator=(::Social::Events::OptionChange&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OptionChange() = default;

    OptionChange(::Social::Events::OptionChange const&) = default;

    OptionChange(::Social::Events::OptionChange&&) = default;

#if defined(LL_PLAT_S)
    OptionChange(
        ::std::variant<bool, int, float, ::std::string> initialValue,
        ::std::variant<bool, int, float, ::std::string> currentValue
    );

    ~OptionChange() = default;
#endif

    ::Social::Events::OptionChange& operator=(::Social::Events::OptionChange const&) = default;

#if !defined(LL_PLAT_A)
    ::Social::Events::OptionChange& operator=(::Social::Events::OptionChange&&) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::std::variant<bool, int, float, ::std::string> initialValue,
        ::std::variant<bool, int, float, ::std::string> currentValue
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Social::Events
