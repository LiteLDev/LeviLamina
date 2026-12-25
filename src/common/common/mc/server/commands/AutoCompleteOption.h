#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CommandItem.h"

struct AutoCompleteOption {
public:
    // AutoCompleteOption inner types define
    using CursorPos = uint;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string visualText;
    ::std::string tabCompleteText;
    ::std::string description;
    uint          matchStart;
    uint          matchLength;
    uint          commandLineMatchStart;
    uint          commandLineMatchOffset;
    ::CommandItem item;
    bool          highlight;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI AutoCompleteOption(
        ::std::string const& _visualText,
        ::std::string const& _desc,
        ::std::string const& _tabCompleteText,
        uint                 _matchStart,
        uint                 _matchLength,
        uint                 _cmdLineMatchStart,
        uint                 _cmdLineMatchOffset
    );

    MCNAPI ~AutoCompleteOption();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::AutoCompleteOption& operator=(::AutoCompleteOption&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    AutoCompleteOption(
        ::std::string const& _visualText,
        ::std::string const& _desc,
        ::std::string const& _tabCompleteText,
        uint                 _matchStart,
        uint                 _matchLength,
        uint                 _cmdLineMatchStart,
        uint                 _cmdLineMatchOffset
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    AutoCompleteOption();
#endif

#if defined(LL_PLAT_C)
    AutoCompleteOption& operator=(AutoCompleteOption const&);
    AutoCompleteOption();
    AutoCompleteOption(AutoCompleteOption const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::std::string const& _visualText,
        ::std::string const& _desc,
        ::std::string const& _tabCompleteText,
        uint                 _matchStart,
        uint                 _matchLength,
        uint                 _cmdLineMatchStart,
        uint                 _cmdLineMatchOffset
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
