#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountedNonVirtual.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RTCStats; }
namespace webrtc { class Timestamp; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class RTCStatsReport : public ::webrtc::RefCountedNonVirtual<::webrtc::RTCStatsReport> {
public:
    // RTCStatsReport inner types declare
    // clang-format off
    class ConstIterator;
    // clang-format on

    // RTCStatsReport inner types define
    using StatsMap = ::std::map<::std::string, ::std::unique_ptr<::webrtc::RTCStats const>>;

    class ConstIterator {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk23fc23;
        ::ll::UntypedStorage<8, 8> LL_PLATVAL_CA(mUnk4fb880, mUnk28a23e);
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ConstIterator(::webrtc::RTCStatsReport::ConstIterator&& other);
#endif

        MCNAPI ~ConstIterator();

        MCNAPI bool operator!=(::webrtc::RTCStatsReport::ConstIterator const& other) const;

        MCNAPI ::webrtc::RTCStats const& operator*() const;

        MCNAPI ::webrtc::RTCStatsReport::ConstIterator& operator++();

#if defined(LL_PLAT_A)
        MCNAPI ::webrtc::RTCStatsReport::ConstIterator& operator++(int);

        MCNAPI ::webrtc::RTCStats const* operator->() const;

        MCNAPI bool operator==(::webrtc::RTCStatsReport::ConstIterator const& other) const;

        MCNAPI ConstIterator(
            ::webrtc::scoped_refptr<::webrtc::RTCStatsReport const> const& report,
            ::std::__map_const_iterator<::std::__tree_const_iterator<
                ::std::__value_type<::std::string, ::std::unique_ptr<::webrtc::RTCStats const>>,
                ::std::__tree_node<
                    ::std::__value_type<::std::string, ::std::unique_ptr<::webrtc::RTCStats const>>,
                    void*>*,
                int64>>                                                    it
        );
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ConstIterator(::webrtc::RTCStatsReport::ConstIterator&& other) = default;

        ConstIterator(
            ::webrtc::scoped_refptr<::webrtc::RTCStatsReport const> const&,
            ::std::_Tree_const_iterator<::std::_Tree_val<::std::_Tree_simple_types<
                ::std::pair<::std::string const, ::std::unique_ptr<::webrtc::RTCStats const>>>>>
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ConstIterator& operator=(ConstIterator const&);
        ConstIterator();
        ConstIterator(ConstIterator const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::webrtc::RTCStatsReport::ConstIterator&& other);

        MCNAPI void* $constructor(
            ::webrtc::scoped_refptr<::webrtc::RTCStatsReport const> const& report,
            ::std::__map_const_iterator<::std::__tree_const_iterator<
                ::std::__value_type<::std::string, ::std::unique_ptr<::webrtc::RTCStats const>>,
                ::std::__tree_node<
                    ::std::__value_type<::std::string, ::std::unique_ptr<::webrtc::RTCStats const>>,
                    void*>*,
                int64>>                                                    it
        );
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkb7967b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk501ab4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit RTCStatsReport(::webrtc::Timestamp timestamp);
#endif

    MCNAPI void AddStats(::std::unique_ptr<::webrtc::RTCStats const> stats);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::RTCStatsReport> Copy() const;

    MCNAPI ::webrtc::RTCStats const* Get(::std::string const& id) const;

    MCNAPI ::std::unique_ptr<::webrtc::RTCStats const> Take(::std::string const& id);

    MCNAPI void TakeMembersFrom(::webrtc::scoped_refptr<::webrtc::RTCStatsReport> other);

    MCNAPI ::std::string ToJson() const;

    MCNAPI ::webrtc::RTCStatsReport::ConstIterator begin() const;

    MCNAPI ::webrtc::RTCStatsReport::ConstIterator end() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RTCStatsReport(::webrtc::RTCStatsReport const&) = default;

#if !defined(LL_PLAT_A)
    explicit RTCStatsReport(::webrtc::Timestamp timestamp);
#endif

    ~RTCStatsReport() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RTCStatsReport& operator=(RTCStatsReport const&);
    RTCStatsReport();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::RTCStatsReport> Create(::webrtc::Timestamp timestamp);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::Timestamp timestamp);
#endif
    // NOLINTEND
};

} // namespace webrtc
