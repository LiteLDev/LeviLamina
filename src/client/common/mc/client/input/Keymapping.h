#pragma once

#include "mc/_HeaderOutputPredefine.h"

class Keymapping {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string      mAction;
    ::std::vector<int> mKeys;
    bool               mAllowRemap;
    bool               mIsSharedKey;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCAPI Keymapping(::Keymapping const&);

#if defined(LL_PLAT_A)
    MCNAPI Keymapping(::std::string_view const action, ::std::vector<int> const& defaultKeys);

    MCNAPI Keymapping(::std::string_view const action, int defaultKey, bool allowRemap, bool sharedKey);
#endif

#if defined(LL_PLAT_C)
    MCAPI Keymapping(::std::string_view action, ::std::vector<int> const& defaultKeys, bool allowRemap, bool sharedKey);
#endif

#if defined(LL_PLAT_A)
    MCAPI
    Keymapping(::std::string_view const action, ::std::vector<int> const& defaultKeys, bool allowRemap, bool sharedKey);
#endif

#if defined(LL_PLAT_C)
    MCAPI Keymapping(::std::string_view action, int defaultKey);
#endif

#if defined(LL_PLAT_A)
    MCNAPI Keymapping(::std::string_view const action, int defaultKey);
#endif

    MCAPI ~Keymapping();

#if defined(LL_PLAT_A)
    MCNAPI uint64 getKeyCount() const;

    MCNAPI ::std::vector<int> const& getKeys() const;

    MCAPI bool isAltKey() const;

    MCAPI bool isAssigned() const;
#endif

#if defined(LL_PLAT_C)
    MCAPI void operator=(::Keymapping const& rhs);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void unassign(int key);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    Keymapping(::std::string_view const action, ::std::vector<int> const& defaultKeys);

    Keymapping(::std::string_view const action, int defaultKey, bool allowRemap, bool sharedKey);
#endif

#if defined(LL_PLAT_A)
    void operator=(::Keymapping const& rhs);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Keymapping();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCAPI void* $constructor(::Keymapping const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view const action, ::std::vector<int> const& defaultKeys);

    MCNAPI void* $constructor(::std::string_view const action, int defaultKey, bool allowRemap, bool sharedKey);
#endif

#if defined(LL_PLAT_C)
    MCAPI void*
    $constructor(::std::string_view action, ::std::vector<int> const& defaultKeys, bool allowRemap, bool sharedKey);
#endif

#if defined(LL_PLAT_A)
    MCAPI void* $constructor(
        ::std::string_view const  action,
        ::std::vector<int> const& defaultKeys,
        bool                      allowRemap,
        bool                      sharedKey
    );
#endif

#if defined(LL_PLAT_C)
    MCAPI void* $constructor(::std::string_view action, int defaultKey);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view const action, int defaultKey);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCAPI, MCFOLD) void $destructor();
    // NOLINTEND
};
