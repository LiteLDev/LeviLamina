#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
// clang-format on

class EditorAllowList {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1df25d;
    ::ll::UntypedStorage<1, 1>                     mUnk7a50ef;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk701c81;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI EditorAllowList();
#endif

#if defined(LL_PLAT_S)
    MCNAPI explicit EditorAllowList(::Core::Path const& filePath);
#endif

#if !defined(LL_PLAT_C)
    MCNAPI ~EditorAllowList();
#endif

#if defined(LL_PLAT_S)
    MCNAPI void _loadFromFile();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isActive() const;
#endif

    MCNAPI bool isAllowed(::std::string_view xuid) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    EditorAllowList() = default;
#endif

#if !defined(LL_PLAT_S)
    explicit EditorAllowList(::Core::Path const& filePath);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    EditorAllowList& operator=(EditorAllowList const&);
    EditorAllowList(EditorAllowList const&);
#endif

#if defined(LL_PLAT_C)
    EditorAllowList& operator=(EditorAllowList const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor();
#endif

#if defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Core::Path const& filePath);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
