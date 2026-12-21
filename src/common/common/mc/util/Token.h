#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct Token {
public:
    // Token inner types define
    enum class Type : int {
        String = 0,
        Number = 1,
        Bool   = 2,
    };

    using List = ::std::vector<::Token>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk90328e;
    union {
        ::ll::UntypedStorage<4, 4> mUnkc2e5e6;
        ::ll::UntypedStorage<1, 1> mUnkdd232c;
    };
    ::ll::UntypedStorage<4, 4> mUnkde76b9;
    ::ll::UntypedStorage<1, 1> mUnk7bb1f0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit Token(::std::string const& str);

#if !defined(LL_PLAT_A)
    MCNAPI ~Token();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getText(::std::string const& defaultValue) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Token& operator=(Token const&);
    Token();
    Token(Token const&);
#endif

#if defined(LL_PLAT_A)
    Token& operator=(Token const&);
    Token();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::Token> tokenize(::std::string const& str);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& str);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
