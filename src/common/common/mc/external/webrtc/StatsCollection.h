#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/StatsReport.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class StatsCollection {
public:
    // StatsCollection inner types define
    using Container = ::std::list<::webrtc::StatsReport*>;

#if !defined(LL_PLAT_A)
    using const_iterator =
        ::std::_List_const_iterator<::std::_List_val<::std::_List_simple_types<::webrtc::StatsReport*>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__list_const_iterator<::webrtc::StatsReport*, void*>;
#endif

#if !defined(LL_PLAT_A)
    using iterator = ::std::_List_iterator<::std::_List_val<::std::_List_simple_types<::webrtc::StatsReport*>>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkc23b66;
    ::ll::UntypedStorage<1, 1>                     mUnk81e04b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StatsCollection();

    MCNAPI ~StatsCollection();

    MCNAPI ::std::list<::webrtc::StatsReport*> DetachCollection();

    MCNAPI ::webrtc::StatsReport* Find(::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase> const& id);

    MCNAPI ::webrtc::StatsReport* FindOrAddNew(::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase> const& id);

    MCNAPI ::webrtc::StatsReport* InsertNew(::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase> const& id);

    MCNAPI void MergeCollection(::std::list<::webrtc::StatsReport*> collection);

    MCNAPI ::webrtc::StatsReport* ReplaceOrAddNew(::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase> const& id);

#if !defined(LL_PLAT_A)
    MCNAPI ::std::_List_const_iterator<::std::_List_val<::std::_List_simple_types<::webrtc::StatsReport*>>>
    begin() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::__list_const_iterator<::webrtc::StatsReport*, void*> begin() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::std::_List_const_iterator<::std::_List_val<::std::_List_simple_types<::webrtc::StatsReport*>>> end() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::__list_const_iterator<::webrtc::StatsReport*, void*> end() const;
#endif

    MCNAPI uint64 size() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StatsCollection& operator=(StatsCollection const&);
    StatsCollection(StatsCollection const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
