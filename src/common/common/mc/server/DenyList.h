#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0> class LockGuard; }
namespace mce { class UUID; }
// clang-format on

class DenyList {
public:
    // DenyList inner types declare
    // clang-format off
    struct Entry;
    // clang-format on

    // DenyList inner types define
    enum class Duration : int {
        Session                 = 0,
        OneTimeForInvalidPlayer = 1,
        Invalid                 = 2,
    };

    using LockGuard = ::Bedrock::Threading::LockGuard<::std::recursive_mutex>;

    struct Entry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16>                    mUnk957079;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk86e0c0;
        ::ll::UntypedStorage<4, 4>                     mUnkebbdbc;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI Entry(::mce::UUID const& uuid, ::std::string const& xuid);

#if !defined(LL_PLAT_A)
        MCNAPI ~Entry();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Entry(::mce::UUID const&, ::std::string const&, ::DenyList::Duration const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Entry& operator=(Entry const&);
        Entry();
        Entry(Entry const&);
#endif

#if defined(LL_PLAT_A)
        Entry& operator=(Entry const&);
        Entry();
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::mce::UUID const& uuid, ::std::string const& xuid);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                                      mUnk87973d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkff293d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addEntry(::DenyList::Entry const& entry);

    MCNAPI ::DenyList::Duration getDuration(::DenyList::Entry const& entry) const;

    MCNAPI bool isBlocked(::DenyList::Entry const& entry) const;

#if !defined(LL_PLAT_A)
    MCNAPI bool isBlocked(
        ::DenyList::Entry const&                                                                    entry,
        ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::DenyList::Entry>>>& it
    ) const;
#endif

    MCNAPI void removeEntry(::DenyList::Entry const& entry);

#if defined(LL_PLAT_A)
    MCNAPI ~DenyList();

    MCNAPI bool
    isXUIDBlocked(::std::optional<::std::string> const& xuid, ::std::__wrap_iter<::DenyList::Entry const*>& it) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DenyList& operator=(DenyList const&);
    DenyList();
#endif

#if defined(LL_PLAT_A)
    DenyList& operator=(DenyList const&);
    DenyList();
    DenyList(DenyList const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
