#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { class TSNTag; }
namespace dcsctp { template <typename T0> class UnwrappedSequenceNumber; }
namespace webrtc { class IPAddress; }
namespace webrtc { class ReportBlockData; }
namespace webrtc { class RtpPacketSinkInterface; }
namespace webrtc { class StreamId; }
namespace webrtc { struct identity; }
namespace webrtc { struct sorted_unique_t; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
namespace webrtc::flat_containers_internal { struct GetFirst; }
// clang-format on

namespace webrtc::flat_containers_internal {

template <typename T0, typename T1, typename T2, typename T3>
class flat_tree {};

template <>
class flat_tree<
    ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>,
    ::webrtc::identity,
    ::std::less<void>,
    ::std::vector<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>>> {
public:
    // flat_tree<dcsctp::UnwrappedSequenceNumber<webrtc::StrongAlias<dcsctp::TSNTag, uint32_t>>, webrtc::identity,
    // std::less<void>, std::vector<dcsctp::UnwrappedSequenceNumber<webrtc::StrongAlias<dcsctp::TSNTag, uint32_t>>,
    // std::allocator<dcsctp::UnwrappedSequenceNumber<webrtc::StrongAlias<dcsctp::TSNTag, uint32_t>>>>> inner types
    // declare
    // clang-format off
    struct KeyValueCompare;
    struct value_compare;
    // clang-format on

    // flat_tree<dcsctp::UnwrappedSequenceNumber<webrtc::StrongAlias<dcsctp::TSNTag, uint32_t>>, webrtc::identity,
    // std::less<void>, std::vector<dcsctp::UnwrappedSequenceNumber<webrtc::StrongAlias<dcsctp::TSNTag, uint32_t>>,
    // std::allocator<dcsctp::UnwrappedSequenceNumber<webrtc::StrongAlias<dcsctp::TSNTag, uint32_t>>>>> inner types
    // define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<::std::_Vector_val<
        ::std::_Simple_types<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator =
        ::std::__wrap_iter<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> const*>;
#endif

#if !defined(LL_PLAT_A)
    using const_pointer = ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> const*;

    using const_reference = ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> const&;
#endif

#if !defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<::std::_Vector_const_iterator<::std::_Vector_val<
        ::std::_Simple_types<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<
        ::std::__wrap_iter<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> const*>>;
#endif

    using container_type =
        ::std::vector<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

#if !defined(LL_PLAT_A)
    using iterator = ::std::_Vector_iterator<::std::_Vector_val<
        ::std::_Simple_types<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator =
        ::std::__wrap_iter<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>*>;
#endif

    using key_compare = ::std::less<void>;

    using key_type = ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>;

#if !defined(LL_PLAT_A)
    using pointer = ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>*;

    using reference = ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>&;
#endif

#if !defined(LL_PLAT_A)
    using reverse_iterator = ::std::reverse_iterator<::std::_Vector_iterator<::std::_Vector_val<
        ::std::_Simple_types<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>>>>>;
#endif
#if defined(LL_PLAT_A)
    using reverse_iterator = ::std::reverse_iterator<
        ::std::__wrap_iter<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>*>>;
#endif

    using size_type = uint64;

    using value_type = ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>;

    struct KeyValueCompare : public ::ll::IndirectReturn<KeyValueCompare> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkd4e913;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit KeyValueCompare(::std::less<void> const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        KeyValueCompare& operator=(KeyValueCompare const&);
        KeyValueCompare();
        // NOLINTEND
    };

    struct value_compare {};

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnkd412d5;
    ::ll::UntypedStorage<8, 24> mUnka68ea5;
#else
    union {
        ::ll::UntypedStorage<1, 1>  mUnkd412d5;
        ::ll::UntypedStorage<8, 24> mUnka68ea5;
    };
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    flat_tree() = default;

    flat_tree(
        ::std::initializer_list<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>>,
        ::std::less<void> const&
    );

    flat_tree(
        ::std::vector<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>> const&,
        ::std::less<void> const&
    );

    flat_tree(
        ::std::vector<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>>&&,
        ::std::less<void> const&
    );

    flat_tree(
        ::webrtc::flat_containers_internal::flat_tree<
            ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>,
            ::webrtc::identity,
            ::std::less<void>,
            ::std::vector<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>>> const&
    );

    flat_tree(
        ::webrtc::flat_containers_internal::flat_tree<
            ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>,
            ::webrtc::identity,
            ::std::less<void>,
            ::std::vector<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>>>&&
    );

    explicit flat_tree(::std::less<void> const&);

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::initializer_list<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>>,
        ::std::less<void> const&
    );

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::vector<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>> const&,
        ::std::less<void> const&
    );

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::vector<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>>&&,
        ::std::less<void> const&
    );

    ~flat_tree() = default;
    // NOLINTEND
};

template <>
class flat_tree<
    ::std::string,
    ::webrtc::flat_containers_internal::GetFirst,
    ::std::less<void>,
    ::std::vector<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>> {
public:
    // flat_tree<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // webrtc::flat_containers_internal::GetFirst, std::less<void>, std::vector<std::pair<std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>, webrtc::RtpPacketSinkInterface*>,
    // std::allocator<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // webrtc::RtpPacketSinkInterface*>>>> inner types declare
    // clang-format off
    struct KeyValueCompare;
    struct value_compare;
    // clang-format on

    // flat_tree<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // webrtc::flat_containers_internal::GetFirst, std::less<void>, std::vector<std::pair<std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>, webrtc::RtpPacketSinkInterface*>,
    // std::allocator<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // webrtc::RtpPacketSinkInterface*>>>> inner types define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*> const*>;
#endif

#if !defined(LL_PLAT_A)
    using const_pointer = ::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*> const*;

    using const_reference = ::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*> const&;
#endif

#if !defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<
        ::std::__wrap_iter<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*> const*>>;
#endif

    using container_type = ::std::vector<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

#if !defined(LL_PLAT_A)
    using iterator = ::std::_Vector_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__wrap_iter<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>*>;
#endif

    using key_compare = ::std::less<void>;

    using key_type = ::std::string;

#if !defined(LL_PLAT_A)
    using pointer = ::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>*;

    using reference = ::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>&;
#endif

#if !defined(LL_PLAT_A)
    using reverse_iterator = ::std::reverse_iterator<::std::_Vector_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>>>>;
#endif
#if defined(LL_PLAT_A)
    using reverse_iterator =
        ::std::reverse_iterator<::std::__wrap_iter<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>*>>;
#endif

    using size_type = uint64;

    using value_type = ::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>;

    struct KeyValueCompare : public ::ll::IndirectReturn<KeyValueCompare> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkd4e913;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit KeyValueCompare(::std::less<void> const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        KeyValueCompare& operator=(KeyValueCompare const&);
        KeyValueCompare();
        // NOLINTEND
    };

    struct value_compare {};

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnkd412d5;
    ::ll::UntypedStorage<8, 24> mUnka68ea5;
#else
    union {
        ::ll::UntypedStorage<1, 1>  mUnkd412d5;
        ::ll::UntypedStorage<8, 24> mUnka68ea5;
    };
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    flat_tree() = default;

    flat_tree(
        ::std::initializer_list<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>,
        ::std::less<void> const&
    );

    flat_tree(
        ::std::vector<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>> const&,
        ::std::less<void> const&
    );

    flat_tree(::std::vector<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>&&, ::std::less<void> const&);

    flat_tree(
        ::webrtc::flat_containers_internal::flat_tree<
            ::std::string,
            ::webrtc::flat_containers_internal::GetFirst,
            ::std::less<void>,
            ::std::vector<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>> const&
    );

    flat_tree(
        ::webrtc::flat_containers_internal::flat_tree<
            ::std::string,
            ::webrtc::flat_containers_internal::GetFirst,
            ::std::less<void>,
            ::std::vector<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>>&&
    );

    explicit flat_tree(::std::less<void> const&);

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::initializer_list<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>,
        ::std::less<void> const&
    );

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::vector<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>> const&,
        ::std::less<void> const&
    );

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::vector<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>&&,
        ::std::less<void> const&
    );

    ~flat_tree() = default;
    // NOLINTEND
};

template <>
class flat_tree<::std::string, ::webrtc::identity, ::std::less<void>, ::std::vector<::std::string>> {
public:
    // flat_tree<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, webrtc::identity,
    // std::less<void>, std::vector<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::allocator<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>>> inner types declare
    // clang-format off
    struct KeyValueCompare;
    struct value_compare;
    // clang-format on

    // flat_tree<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, webrtc::identity,
    // std::less<void>, std::vector<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::allocator<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>>> inner types define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::std::string>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<::std::string const*>;
#endif

#if !defined(LL_PLAT_A)
    using const_pointer = ::std::string const*;

    using const_reference = ::std::string const&;
#endif

#if !defined(LL_PLAT_A)
    using const_reverse_iterator =
        ::std::reverse_iterator<::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::std::string>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<::std::__wrap_iter<::std::string const*>>;
#endif

    using container_type = ::std::vector<::std::string>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

#if !defined(LL_PLAT_A)
    using iterator = ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::std::string>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__wrap_iter<::std::string*>;
#endif

    using key_compare = ::std::less<void>;

    using key_type = ::std::string;

#if !defined(LL_PLAT_A)
    using pointer = ::std::string*;

    using reference = ::std::string&;
#endif

#if !defined(LL_PLAT_A)
    using reverse_iterator =
        ::std::reverse_iterator<::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::std::string>>>>;
#endif
#if defined(LL_PLAT_A)
    using reverse_iterator = ::std::reverse_iterator<::std::__wrap_iter<::std::string*>>;
#endif

    using size_type = uint64;

    using value_type = ::std::string;

    struct KeyValueCompare : public ::ll::IndirectReturn<KeyValueCompare> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkd4e913;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit KeyValueCompare(::std::less<void> const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        KeyValueCompare& operator=(KeyValueCompare const&);
        KeyValueCompare();
        // NOLINTEND
    };

    struct value_compare {};

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnkd412d5;
    ::ll::UntypedStorage<8, 24> mUnka68ea5;
#else
    union {
        ::ll::UntypedStorage<1, 1>  mUnkd412d5;
        ::ll::UntypedStorage<8, 24> mUnka68ea5;
    };
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    flat_tree() = default;

    flat_tree(::std::initializer_list<::std::string>, ::std::less<void> const&);

    flat_tree(::std::vector<::std::string> const&, ::std::less<void> const&);

    flat_tree(::std::vector<::std::string>&&, ::std::less<void> const&);

    flat_tree(
        ::webrtc::flat_containers_internal::
            flat_tree<::std::string, ::webrtc::identity, ::std::less<void>, ::std::vector<::std::string>> const&
    );

    flat_tree(
        ::webrtc::flat_containers_internal::
            flat_tree<::std::string, ::webrtc::identity, ::std::less<void>, ::std::vector<::std::string>>&&
    );

    explicit flat_tree(::std::less<void> const&);

    flat_tree(::webrtc::sorted_unique_t, ::std::initializer_list<::std::string>, ::std::less<void> const&);

    flat_tree(::webrtc::sorted_unique_t, ::std::vector<::std::string> const&, ::std::less<void> const&);

    flat_tree(::webrtc::sorted_unique_t, ::std::vector<::std::string>&&, ::std::less<void> const&);

    ~flat_tree() = default;
    // NOLINTEND
};

template <>
class flat_tree<::webrtc::StreamId, ::webrtc::identity, ::std::less<void>, ::std::vector<::webrtc::StreamId>> {
public:
    // flat_tree<webrtc::StreamId, webrtc::identity, std::less<void>, std::vector<webrtc::StreamId,
    // std::allocator<webrtc::StreamId>>> inner types declare
    // clang-format off
    struct KeyValueCompare;
    struct value_compare;
    // clang-format on

    // flat_tree<webrtc::StreamId, webrtc::identity, std::less<void>, std::vector<webrtc::StreamId,
    // std::allocator<webrtc::StreamId>>> inner types define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::webrtc::StreamId>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<::webrtc::StreamId const*>;
#endif

#if !defined(LL_PLAT_A)
    using const_pointer = ::webrtc::StreamId const*;

    using const_reference = ::webrtc::StreamId const&;
#endif

#if !defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<
        ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::webrtc::StreamId>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<::std::__wrap_iter<::webrtc::StreamId const*>>;
#endif

    using container_type = ::std::vector<::webrtc::StreamId>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

#if !defined(LL_PLAT_A)
    using iterator = ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::webrtc::StreamId>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__wrap_iter<::webrtc::StreamId*>;
#endif

    using key_compare = ::std::less<void>;

    using key_type = ::webrtc::StreamId;

#if !defined(LL_PLAT_A)
    using pointer = ::webrtc::StreamId*;

    using reference = ::webrtc::StreamId&;
#endif

#if !defined(LL_PLAT_A)
    using reverse_iterator =
        ::std::reverse_iterator<::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::webrtc::StreamId>>>>;
#endif
#if defined(LL_PLAT_A)
    using reverse_iterator = ::std::reverse_iterator<::std::__wrap_iter<::webrtc::StreamId*>>;
#endif

    using size_type = uint64;

    using value_type = ::webrtc::StreamId;

    struct KeyValueCompare : public ::ll::IndirectReturn<KeyValueCompare> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkd4e913;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit KeyValueCompare(::std::less<void> const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        KeyValueCompare& operator=(KeyValueCompare const&);
        KeyValueCompare();
        // NOLINTEND
    };

    struct value_compare {};

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnkd412d5;
    ::ll::UntypedStorage<8, 24> mUnka68ea5;
#else
    union {
        ::ll::UntypedStorage<1, 1>  mUnkd412d5;
        ::ll::UntypedStorage<8, 24> mUnka68ea5;
    };
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::pair<::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::webrtc::StreamId>>>, bool>
    insert(::webrtc::StreamId const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    flat_tree() = default;

    flat_tree(::std::initializer_list<::webrtc::StreamId>, ::std::less<void> const&);

    flat_tree(::std::vector<::webrtc::StreamId> const&, ::std::less<void> const&);

    flat_tree(::std::vector<::webrtc::StreamId>&&, ::std::less<void> const&);

    flat_tree(
        ::webrtc::flat_containers_internal::flat_tree<
            ::webrtc::StreamId,
            ::webrtc::identity,
            ::std::less<void>,
            ::std::vector<::webrtc::StreamId>> const&
    );

    flat_tree(
        ::webrtc::flat_containers_internal::
            flat_tree<::webrtc::StreamId, ::webrtc::identity, ::std::less<void>, ::std::vector<::webrtc::StreamId>>&&
    );

    explicit flat_tree(::std::less<void> const&);

    flat_tree(::webrtc::sorted_unique_t, ::std::initializer_list<::webrtc::StreamId>, ::std::less<void> const&);

    flat_tree(::webrtc::sorted_unique_t, ::std::vector<::webrtc::StreamId> const&, ::std::less<void> const&);

    flat_tree(::webrtc::sorted_unique_t, ::std::vector<::webrtc::StreamId>&&, ::std::less<void> const&);

    ~flat_tree() = default;
    // NOLINTEND
};

template <>
class flat_tree<
    ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>,
    ::webrtc::identity,
    ::std::less<void>,
    ::std::vector<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>> {
public:
    // flat_tree<webrtc::StrongAlias<dcsctp::StreamIDTag, uint16_t>, webrtc::identity, std::less<void>,
    // std::vector<webrtc::StrongAlias<dcsctp::StreamIDTag, uint16_t>,
    // std::allocator<webrtc::StrongAlias<dcsctp::StreamIDTag, uint16_t>>>> inner types declare
    // clang-format off
    struct KeyValueCompare;
    struct value_compare;
    // clang-format on

    // flat_tree<webrtc::StrongAlias<dcsctp::StreamIDTag, uint16_t>, webrtc::identity, std::less<void>,
    // std::vector<webrtc::StrongAlias<dcsctp::StreamIDTag, uint16_t>,
    // std::allocator<webrtc::StrongAlias<dcsctp::StreamIDTag, uint16_t>>>> inner types define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const*>;
#endif

#if !defined(LL_PLAT_A)
    using const_pointer = ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const*;

    using const_reference = ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const&;
#endif

#if !defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_reverse_iterator =
        ::std::reverse_iterator<::std::__wrap_iter<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const*>>;
#endif

    using container_type = ::std::vector<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

#if !defined(LL_PLAT_A)
    using iterator = ::std::_Vector_iterator<
        ::std::_Vector_val<::std::_Simple_types<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__wrap_iter<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>*>;
#endif

    using key_compare = ::std::less<void>;

    using key_type = ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>;

#if !defined(LL_PLAT_A)
    using pointer = ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>*;

    using reference = ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>&;
#endif

#if !defined(LL_PLAT_A)
    using reverse_iterator = ::std::reverse_iterator<::std::_Vector_iterator<
        ::std::_Vector_val<::std::_Simple_types<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>>>>;
#endif
#if defined(LL_PLAT_A)
    using reverse_iterator =
        ::std::reverse_iterator<::std::__wrap_iter<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>*>>;
#endif

    using size_type = uint64;

    using value_type = ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>;

    struct KeyValueCompare : public ::ll::IndirectReturn<KeyValueCompare> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkd4e913;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit KeyValueCompare(::std::less<void> const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        KeyValueCompare& operator=(KeyValueCompare const&);
        KeyValueCompare();
        // NOLINTEND
    };

    struct value_compare {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnke7d535;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnkd412d5;
    ::ll::UntypedStorage<8, 24> mUnka68ea5;
#else
    union {
        ::ll::UntypedStorage<1, 1>  mUnkd412d5;
        ::ll::UntypedStorage<8, 24> mUnka68ea5;
    };
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void sort_and_unique(
        ::std::_Vector_iterator<
            ::std::_Vector_val<::std::_Simple_types<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>>>,
        ::std::_Vector_iterator<
            ::std::_Vector_val<::std::_Simple_types<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>>>
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void sort_and_unique(
        ::std::__wrap_iter<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>*> first,
        ::std::__wrap_iter<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>*> last
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    flat_tree() = default;

    flat_tree(::std::initializer_list<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>, ::std::less<void> const&);

    flat_tree(::std::vector<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>> const&, ::std::less<void> const&);

    flat_tree(::std::vector<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>&&, ::std::less<void> const&);

    flat_tree(
        ::webrtc::flat_containers_internal::flat_tree<
            ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>,
            ::webrtc::identity,
            ::std::less<void>,
            ::std::vector<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>> const&
    );

    flat_tree(
        ::webrtc::flat_containers_internal::flat_tree<
            ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>,
            ::webrtc::identity,
            ::std::less<void>,
            ::std::vector<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>>&&
    );

    explicit flat_tree(::std::less<void> const&);

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::initializer_list<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>,
        ::std::less<void> const&
    );

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::vector<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>> const&,
        ::std::less<void> const&
    );

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::vector<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>&&,
        ::std::less<void> const&
    );

    ~flat_tree() = default;
    // NOLINTEND
};

template <>
class flat_tree<int, ::webrtc::identity, ::std::less<void>, ::std::vector<int>> {
public:
    // flat_tree<int32_t, webrtc::identity, std::less<void>, std::vector<int32_t, std::allocator<int32_t>>> inner types
    // declare
    // clang-format off
    struct KeyValueCompare;
    struct value_compare;
    // clang-format on

    // flat_tree<int32_t, webrtc::identity, std::less<void>, std::vector<int32_t, std::allocator<int32_t>>> inner types
    // define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<int>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<int const*>;
#endif

#if !defined(LL_PLAT_A)
    using const_pointer = int const*;

    using const_reference = int const&;
#endif

#if !defined(LL_PLAT_A)
    using const_reverse_iterator =
        ::std::reverse_iterator<::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<int>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<::std::__wrap_iter<int const*>>;
#endif

    using container_type = ::std::vector<int>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

#if !defined(LL_PLAT_A)
    using iterator = ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<int>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__wrap_iter<int*>;
#endif

    using key_compare = ::std::less<void>;

    using key_type = int;

#if !defined(LL_PLAT_A)
    using pointer = int*;

    using reference = int&;
#endif

#if !defined(LL_PLAT_A)
    using reverse_iterator =
        ::std::reverse_iterator<::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<int>>>>;
#endif
#if defined(LL_PLAT_A)
    using reverse_iterator = ::std::reverse_iterator<::std::__wrap_iter<int*>>;
#endif

    using size_type = uint64;

    using value_type = int;

    struct KeyValueCompare : public ::ll::IndirectReturn<KeyValueCompare> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkd4e913;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit KeyValueCompare(::std::less<void> const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        KeyValueCompare& operator=(KeyValueCompare const&);
        KeyValueCompare();
        // NOLINTEND
    };

    struct value_compare {};

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnkd412d5;
    ::ll::UntypedStorage<8, 24> mUnka68ea5;
#else
    union {
        ::ll::UntypedStorage<1, 1>  mUnkd412d5;
        ::ll::UntypedStorage<8, 24> mUnka68ea5;
    };
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    flat_tree() = default;

    flat_tree(::std::initializer_list<int>, ::std::less<void> const&);

    flat_tree(::std::vector<int> const&, ::std::less<void> const&);

    flat_tree(::std::vector<int>&&, ::std::less<void> const&);

    flat_tree(
        ::webrtc::flat_containers_internal::
            flat_tree<int, ::webrtc::identity, ::std::less<void>, ::std::vector<int>> const&
    );

    flat_tree(
        ::webrtc::flat_containers_internal::flat_tree<int, ::webrtc::identity, ::std::less<void>, ::std::vector<int>>&&
    );

    explicit flat_tree(::std::less<void> const&);

    flat_tree(::webrtc::sorted_unique_t, ::std::initializer_list<int>, ::std::less<void> const&);

    flat_tree(::webrtc::sorted_unique_t, ::std::vector<int> const&, ::std::less<void> const&);

    flat_tree(::webrtc::sorted_unique_t, ::std::vector<int>&&, ::std::less<void> const&);

    ~flat_tree() = default;
    // NOLINTEND
};

template <>
class flat_tree<
    ::std::pair<::std::string, ::std::string>,
    ::webrtc::flat_containers_internal::GetFirst,
    ::std::less<void>,
    ::std::vector<::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>> {
public:
    // flat_tree<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>>>,
    // webrtc::flat_containers_internal::GetFirst, std::less<void>,
    // std::vector<std::pair<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>>>, webrtc::RtpPacketSinkInterface*>,
    // std::allocator<std::pair<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>>>, webrtc::RtpPacketSinkInterface*>>>> inner
    // types declare
    // clang-format off
    struct KeyValueCompare;
    struct value_compare;
    // clang-format on

    // flat_tree<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>>>,
    // webrtc::flat_containers_internal::GetFirst, std::less<void>,
    // std::vector<std::pair<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>>>, webrtc::RtpPacketSinkInterface*>,
    // std::allocator<std::pair<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>>>, webrtc::RtpPacketSinkInterface*>>>> inner
    // types define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<
        ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<
        ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*> const*>;
#endif

#if !defined(LL_PLAT_A)
    using const_pointer =
        ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*> const*;

    using const_reference =
        ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*> const&;
#endif

#if !defined(LL_PLAT_A)
    using const_reverse_iterator =
        ::std::reverse_iterator<::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<
            ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<::std::__wrap_iter<
        ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*> const*>>;
#endif

    using container_type =
        ::std::vector<::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

#if !defined(LL_PLAT_A)
    using iterator = ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<
        ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator =
        ::std::__wrap_iter<::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>*>;
#endif

    using key_compare = ::std::less<void>;

    using key_type = ::std::pair<::std::string, ::std::string>;

#if !defined(LL_PLAT_A)
    using pointer = ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>*;

    using reference = ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>&;
#endif

#if !defined(LL_PLAT_A)
    using reverse_iterator = ::std::reverse_iterator<::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<
        ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>>>>;
#endif
#if defined(LL_PLAT_A)
    using reverse_iterator = ::std::reverse_iterator<
        ::std::__wrap_iter<::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>*>>;
#endif

    using size_type = uint64;

    using value_type = ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>;

    struct KeyValueCompare : public ::ll::IndirectReturn<KeyValueCompare> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkd4e913;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit KeyValueCompare(::std::less<void> const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        KeyValueCompare& operator=(KeyValueCompare const&);
        KeyValueCompare();
        // NOLINTEND
    };

    struct value_compare {};

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnkd412d5;
    ::ll::UntypedStorage<8, 24> mUnka68ea5;
#else
    union {
        ::ll::UntypedStorage<1, 1>  mUnkd412d5;
        ::ll::UntypedStorage<8, 24> mUnka68ea5;
    };
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    flat_tree() = default;

    flat_tree(
        ::std::initializer_list<
            ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>,
        ::std::less<void> const&
    );

    flat_tree(
        ::std::vector<::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>> const&,
        ::std::less<void> const&
    );

    flat_tree(
        ::std::vector<::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>&&,
        ::std::less<void> const&
    );

    flat_tree(
        ::webrtc::flat_containers_internal::flat_tree<
            ::std::pair<::std::string, ::std::string>,
            ::webrtc::flat_containers_internal::GetFirst,
            ::std::less<void>,
            ::std::vector<
                ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>> const&
    );

    flat_tree(
        ::webrtc::flat_containers_internal::flat_tree<
            ::std::pair<::std::string, ::std::string>,
            ::webrtc::flat_containers_internal::GetFirst,
            ::std::less<void>,
            ::std::vector<::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>>&&
    );

    explicit flat_tree(::std::less<void> const&);

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::initializer_list<
            ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>,
        ::std::less<void> const&
    );

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::vector<::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>> const&,
        ::std::less<void> const&
    );

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::vector<::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>&&,
        ::std::less<void> const&
    );

    ~flat_tree() = default;
    // NOLINTEND
};

template <>
class flat_tree<
    ::std::pair<::std::string, int>,
    ::webrtc::flat_containers_internal::GetFirst,
    ::std::less<void>,
    ::std::vector<::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>> {
public:
    // flat_tree<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, int32_t>,
    // webrtc::flat_containers_internal::GetFirst, std::less<void>,
    // std::vector<std::pair<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, int32_t>,
    // std::pair<std::vector<webrtc::IPAddress, std::allocator<webrtc::IPAddress>>,
    // std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<int64_t, std::ratio<1, 1000000000>>>>>,
    // std::allocator<std::pair<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // int32_t>, std::pair<std::vector<webrtc::IPAddress, std::allocator<webrtc::IPAddress>>,
    // std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<int64_t, std::ratio<1,
    // 1000000000>>>>>>>> inner types declare
    // clang-format off
    struct KeyValueCompare;
    struct value_compare;
    // clang-format on

    // flat_tree<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, int32_t>,
    // webrtc::flat_containers_internal::GetFirst, std::less<void>,
    // std::vector<std::pair<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, int32_t>,
    // std::pair<std::vector<webrtc::IPAddress, std::allocator<webrtc::IPAddress>>,
    // std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<int64_t, std::ratio<1, 1000000000>>>>>,
    // std::allocator<std::pair<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // int32_t>, std::pair<std::vector<webrtc::IPAddress, std::allocator<webrtc::IPAddress>>,
    // std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<int64_t, std::ratio<1,
    // 1000000000>>>>>>>> inner types define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>> const*>;
#endif

#if !defined(LL_PLAT_A)
    using const_pointer = ::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>> const*;

    using const_reference = ::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>> const&;
#endif

#if !defined(LL_PLAT_A)
    using const_reverse_iterator =
        ::std::reverse_iterator<::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::std::pair<
            ::std::pair<::std::string, int>,
            ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<::std::__wrap_iter<::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>> const*>>;
#endif

    using container_type = ::std::vector<::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

#if !defined(LL_PLAT_A)
    using iterator = ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__wrap_iter<::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>*>;
#endif

    using key_compare = ::std::less<void>;

    using key_type = ::std::pair<::std::string, int>;

#if !defined(LL_PLAT_A)
    using pointer = ::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>*;

    using reference = ::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>&;
#endif

#if !defined(LL_PLAT_A)
    using reverse_iterator =
        ::std::reverse_iterator<::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::std::pair<
            ::std::pair<::std::string, int>,
            ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>>>>;
#endif
#if defined(LL_PLAT_A)
    using reverse_iterator = ::std::reverse_iterator<::std::__wrap_iter<::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>*>>;
#endif

    using size_type = uint64;

    using value_type = ::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>;

    struct KeyValueCompare : public ::ll::IndirectReturn<KeyValueCompare> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkd4e913;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit KeyValueCompare(::std::less<void> const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        KeyValueCompare& operator=(KeyValueCompare const&);
        KeyValueCompare();
        // NOLINTEND
    };

    struct value_compare {};

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnkd412d5;
    ::ll::UntypedStorage<8, 24> mUnka68ea5;
#else
    union {
        ::ll::UntypedStorage<1, 1>  mUnkd412d5;
        ::ll::UntypedStorage<8, 24> mUnka68ea5;
    };
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    flat_tree() = default;

    flat_tree(
        ::std::initializer_list<::std::pair<
            ::std::pair<::std::string, int>,
            ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>,
        ::std::less<void> const&
    );

    flat_tree(
        ::std::vector<::std::pair<
            ::std::pair<::std::string, int>,
            ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>> const&,
        ::std::less<void> const&
    );

    flat_tree(
        ::std::vector<::std::pair<
            ::std::pair<::std::string, int>,
            ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>&&,
        ::std::less<void> const&
    );

    flat_tree(
        ::webrtc::flat_containers_internal::flat_tree<
            ::std::pair<::std::string, int>,
            ::webrtc::flat_containers_internal::GetFirst,
            ::std::less<void>,
            ::std::vector<::std::pair<
                ::std::pair<::std::string, int>,
                ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>> const&
    );

    flat_tree(
        ::webrtc::flat_containers_internal::flat_tree<
            ::std::pair<::std::string, int>,
            ::webrtc::flat_containers_internal::GetFirst,
            ::std::less<void>,
            ::std::vector<::std::pair<
                ::std::pair<::std::string, int>,
                ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>>&&
    );

    explicit flat_tree(::std::less<void> const&);

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::initializer_list<::std::pair<
            ::std::pair<::std::string, int>,
            ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>,
        ::std::less<void> const&
    );

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::vector<::std::pair<
            ::std::pair<::std::string, int>,
            ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>> const&,
        ::std::less<void> const&
    );

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::vector<::std::pair<
            ::std::pair<::std::string, int>,
            ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>&&,
        ::std::less<void> const&
    );

    ~flat_tree() = default;
    // NOLINTEND
};

template <>
class flat_tree<
    uint,
    ::webrtc::flat_containers_internal::GetFirst,
    ::std::less<void>,
    ::std::vector<::std::pair<uint, ::std::string>>> {
public:
    // flat_tree<uint32_t, webrtc::flat_containers_internal::GetFirst, std::less<void>, std::vector<std::pair<uint32_t,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<uint32_t,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>>>>>> inner types declare
    // clang-format off
    struct KeyValueCompare;
    struct value_compare;
    // clang-format on

    // flat_tree<uint32_t, webrtc::flat_containers_internal::GetFirst, std::less<void>, std::vector<std::pair<uint32_t,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<uint32_t,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>>>>>> inner types define
#if !defined(LL_PLAT_A)
    using const_iterator =
        ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::std::string>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<::std::pair<uint, ::std::string> const*>;
#endif

#if !defined(LL_PLAT_A)
    using const_pointer = ::std::pair<uint, ::std::string> const*;

    using const_reference = ::std::pair<uint, ::std::string> const&;
#endif

#if !defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<
        ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::std::string>>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<::std::__wrap_iter<::std::pair<uint, ::std::string> const*>>;
#endif

    using container_type = ::std::vector<::std::pair<uint, ::std::string>>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

#if !defined(LL_PLAT_A)
    using iterator =
        ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::std::string>>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__wrap_iter<::std::pair<uint, ::std::string>*>;
#endif

    using key_compare = ::std::less<void>;

    using key_type = uint;

#if !defined(LL_PLAT_A)
    using pointer = ::std::pair<uint, ::std::string>*;

    using reference = ::std::pair<uint, ::std::string>&;
#endif

#if !defined(LL_PLAT_A)
    using reverse_iterator = ::std::reverse_iterator<
        ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::std::string>>>>>;
#endif
#if defined(LL_PLAT_A)
    using reverse_iterator = ::std::reverse_iterator<::std::__wrap_iter<::std::pair<uint, ::std::string>*>>;
#endif

    using size_type = uint64;

    using value_type = ::std::pair<uint, ::std::string>;

    struct KeyValueCompare : public ::ll::IndirectReturn<KeyValueCompare> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkd4e913;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit KeyValueCompare(::std::less<void> const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        KeyValueCompare& operator=(KeyValueCompare const&);
        KeyValueCompare();
        // NOLINTEND
    };

    struct value_compare {};

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnkd412d5;
    ::ll::UntypedStorage<8, 24> mUnka68ea5;
#else
    union {
        ::ll::UntypedStorage<1, 1>  mUnkd412d5;
        ::ll::UntypedStorage<8, 24> mUnka68ea5;
    };
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    flat_tree() = default;

    flat_tree(::std::initializer_list<::std::pair<uint, ::std::string>>, ::std::less<void> const&);

    flat_tree(::std::vector<::std::pair<uint, ::std::string>> const&, ::std::less<void> const&);

    flat_tree(::std::vector<::std::pair<uint, ::std::string>>&&, ::std::less<void> const&);

    flat_tree(
        ::webrtc::flat_containers_internal::flat_tree<
            uint,
            ::webrtc::flat_containers_internal::GetFirst,
            ::std::less<void>,
            ::std::vector<::std::pair<uint, ::std::string>>> const&
    );

    flat_tree(
        ::webrtc::flat_containers_internal::flat_tree<
            uint,
            ::webrtc::flat_containers_internal::GetFirst,
            ::std::less<void>,
            ::std::vector<::std::pair<uint, ::std::string>>>&&
    );

    explicit flat_tree(::std::less<void> const&);

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::initializer_list<::std::pair<uint, ::std::string>>,
        ::std::less<void> const&
    );

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::vector<::std::pair<uint, ::std::string>> const&,
        ::std::less<void> const&
    );

    flat_tree(::webrtc::sorted_unique_t, ::std::vector<::std::pair<uint, ::std::string>>&&, ::std::less<void> const&);

    ~flat_tree() = default;
    // NOLINTEND
};

template <>
class flat_tree<
    uint,
    ::webrtc::flat_containers_internal::GetFirst,
    ::std::less<void>,
    ::std::vector<::std::pair<uint, ::webrtc::ReportBlockData>>> {
public:
    // flat_tree<uint32_t, webrtc::flat_containers_internal::GetFirst, std::less<void>, std::vector<std::pair<uint32_t,
    // webrtc::ReportBlockData>, std::allocator<std::pair<uint32_t, webrtc::ReportBlockData>>>> inner types declare
    // clang-format off
    struct KeyValueCompare;
    struct value_compare;
    // clang-format on

    // flat_tree<uint32_t, webrtc::flat_containers_internal::GetFirst, std::less<void>, std::vector<std::pair<uint32_t,
    // webrtc::ReportBlockData>, std::allocator<std::pair<uint32_t, webrtc::ReportBlockData>>>> inner types define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::webrtc::ReportBlockData>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<::std::pair<uint, ::webrtc::ReportBlockData> const*>;
#endif

#if !defined(LL_PLAT_A)
    using const_pointer = ::std::pair<uint, ::webrtc::ReportBlockData> const*;

    using const_reference = ::std::pair<uint, ::webrtc::ReportBlockData> const&;
#endif

#if !defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::webrtc::ReportBlockData>>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_reverse_iterator =
        ::std::reverse_iterator<::std::__wrap_iter<::std::pair<uint, ::webrtc::ReportBlockData> const*>>;
#endif

    using container_type = ::std::vector<::std::pair<uint, ::webrtc::ReportBlockData>>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

#if !defined(LL_PLAT_A)
    using iterator =
        ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::webrtc::ReportBlockData>>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__wrap_iter<::std::pair<uint, ::webrtc::ReportBlockData>*>;
#endif

    using key_compare = ::std::less<void>;

    using key_type = uint;

#if !defined(LL_PLAT_A)
    using pointer = ::std::pair<uint, ::webrtc::ReportBlockData>*;

    using reference = ::std::pair<uint, ::webrtc::ReportBlockData>&;
#endif

#if !defined(LL_PLAT_A)
    using reverse_iterator = ::std::reverse_iterator<::std::_Vector_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::webrtc::ReportBlockData>>>>>;
#endif
#if defined(LL_PLAT_A)
    using reverse_iterator = ::std::reverse_iterator<::std::__wrap_iter<::std::pair<uint, ::webrtc::ReportBlockData>*>>;
#endif

    using size_type = uint64;

    using value_type = ::std::pair<uint, ::webrtc::ReportBlockData>;

    struct KeyValueCompare : public ::ll::IndirectReturn<KeyValueCompare> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkd4e913;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit KeyValueCompare(::std::less<void> const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        KeyValueCompare& operator=(KeyValueCompare const&);
        KeyValueCompare();
        // NOLINTEND
    };

    struct value_compare {};

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnkd412d5;
    ::ll::UntypedStorage<8, 24> mUnka68ea5;
#else
    union {
        ::ll::UntypedStorage<1, 1>  mUnkd412d5;
        ::ll::UntypedStorage<8, 24> mUnka68ea5;
    };
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    flat_tree() = default;

    flat_tree(::std::initializer_list<::std::pair<uint, ::webrtc::ReportBlockData>>, ::std::less<void> const&);

    flat_tree(::std::vector<::std::pair<uint, ::webrtc::ReportBlockData>> const&, ::std::less<void> const&);

    flat_tree(::std::vector<::std::pair<uint, ::webrtc::ReportBlockData>>&&, ::std::less<void> const&);

    flat_tree(
        ::webrtc::flat_containers_internal::flat_tree<
            uint,
            ::webrtc::flat_containers_internal::GetFirst,
            ::std::less<void>,
            ::std::vector<::std::pair<uint, ::webrtc::ReportBlockData>>> const&
    );

    flat_tree(
        ::webrtc::flat_containers_internal::flat_tree<
            uint,
            ::webrtc::flat_containers_internal::GetFirst,
            ::std::less<void>,
            ::std::vector<::std::pair<uint, ::webrtc::ReportBlockData>>>&&
    );

    explicit flat_tree(::std::less<void> const&);

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::initializer_list<::std::pair<uint, ::webrtc::ReportBlockData>>,
        ::std::less<void> const&
    );

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::vector<::std::pair<uint, ::webrtc::ReportBlockData>> const&,
        ::std::less<void> const&
    );

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::vector<::std::pair<uint, ::webrtc::ReportBlockData>>&&,
        ::std::less<void> const&
    );

    ~flat_tree() = default;
    // NOLINTEND
};

template <>
class flat_tree<
    uint,
    ::webrtc::flat_containers_internal::GetFirst,
    ::std::less<void>,
    ::std::vector<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>> {
public:
    // flat_tree<uint32_t, webrtc::flat_containers_internal::GetFirst, std::less<void>, std::vector<std::pair<uint32_t,
    // webrtc::RtpPacketSinkInterface*>, std::allocator<std::pair<uint32_t, webrtc::RtpPacketSinkInterface*>>>> inner
    // types declare
    // clang-format off
    struct KeyValueCompare;
    struct value_compare;
    // clang-format on

    // flat_tree<uint32_t, webrtc::flat_containers_internal::GetFirst, std::less<void>, std::vector<std::pair<uint32_t,
    // webrtc::RtpPacketSinkInterface*>, std::allocator<std::pair<uint32_t, webrtc::RtpPacketSinkInterface*>>>> inner
    // types define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*> const*>;
#endif

#if !defined(LL_PLAT_A)
    using const_pointer = ::std::pair<uint, ::webrtc::RtpPacketSinkInterface*> const*;

    using const_reference = ::std::pair<uint, ::webrtc::RtpPacketSinkInterface*> const&;
#endif

#if !defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_reverse_iterator =
        ::std::reverse_iterator<::std::__wrap_iter<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*> const*>>;
#endif

    using container_type = ::std::vector<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

#if !defined(LL_PLAT_A)
    using iterator = ::std::_Vector_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__wrap_iter<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>*>;
#endif

    using key_compare = ::std::less<void>;

    using key_type = uint;

#if !defined(LL_PLAT_A)
    using pointer = ::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>*;

    using reference = ::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>&;
#endif

#if !defined(LL_PLAT_A)
    using reverse_iterator = ::std::reverse_iterator<::std::_Vector_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>>>>;
#endif
#if defined(LL_PLAT_A)
    using reverse_iterator =
        ::std::reverse_iterator<::std::__wrap_iter<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>*>>;
#endif

    using size_type = uint64;

    using value_type = ::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>;

    struct KeyValueCompare : public ::ll::IndirectReturn<KeyValueCompare> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkd4e913;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit KeyValueCompare(::std::less<void> const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        KeyValueCompare& operator=(KeyValueCompare const&);
        KeyValueCompare();
        // NOLINTEND
    };

    struct value_compare {};

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnkd412d5;
    ::ll::UntypedStorage<8, 24> mUnka68ea5;
#else
    union {
        ::ll::UntypedStorage<1, 1>  mUnkd412d5;
        ::ll::UntypedStorage<8, 24> mUnka68ea5;
    };
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    flat_tree() = default;

    flat_tree(::std::initializer_list<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>, ::std::less<void> const&);

    flat_tree(::std::vector<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>> const&, ::std::less<void> const&);

    flat_tree(::std::vector<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>&&, ::std::less<void> const&);

    flat_tree(
        ::webrtc::flat_containers_internal::flat_tree<
            uint,
            ::webrtc::flat_containers_internal::GetFirst,
            ::std::less<void>,
            ::std::vector<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>> const&
    );

    flat_tree(
        ::webrtc::flat_containers_internal::flat_tree<
            uint,
            ::webrtc::flat_containers_internal::GetFirst,
            ::std::less<void>,
            ::std::vector<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>>&&
    );

    explicit flat_tree(::std::less<void> const&);

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::initializer_list<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>,
        ::std::less<void> const&
    );

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::vector<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>> const&,
        ::std::less<void> const&
    );

    flat_tree(
        ::webrtc::sorted_unique_t,
        ::std::vector<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>&&,
        ::std::less<void> const&
    );

    ~flat_tree() = default;
    // NOLINTEND
};

template <>
class flat_tree<uint, ::webrtc::identity, ::std::less<void>, ::std::vector<uint>> {
public:
    // flat_tree<uint32_t, webrtc::identity, std::less<void>, std::vector<uint32_t, std::allocator<uint32_t>>> inner
    // types declare
    // clang-format off
    struct KeyValueCompare;
    struct value_compare;
    // clang-format on

    // flat_tree<uint32_t, webrtc::identity, std::less<void>, std::vector<uint32_t, std::allocator<uint32_t>>> inner
    // types define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<uint>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<uint const*>;
#endif

#if !defined(LL_PLAT_A)
    using const_pointer = uint const*;

    using const_reference = uint const&;
#endif

#if !defined(LL_PLAT_A)
    using const_reverse_iterator =
        ::std::reverse_iterator<::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<uint>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<::std::__wrap_iter<uint const*>>;
#endif

    using container_type = ::std::vector<uint>;

    using difference_type = int64;

#if !defined(LL_PLAT_A)
    using iterator = ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<uint>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__wrap_iter<uint*>;
#endif

    using key_compare = ::std::less<void>;

    using key_type = uint;

#if !defined(LL_PLAT_A)
    using pointer = uint*;

    using reference = uint&;
#endif

#if !defined(LL_PLAT_A)
    using reverse_iterator =
        ::std::reverse_iterator<::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<uint>>>>;
#endif
#if defined(LL_PLAT_A)
    using reverse_iterator = ::std::reverse_iterator<::std::__wrap_iter<uint*>>;
#endif

    using size_type = uint64;

    using value_type = uint;

    struct KeyValueCompare : public ::ll::IndirectReturn<KeyValueCompare> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkd4e913;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit KeyValueCompare(::std::less<void> const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        KeyValueCompare& operator=(KeyValueCompare const&);
        KeyValueCompare();
        // NOLINTEND
    };

    struct value_compare {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnke7d535;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnkd412d5;
    ::ll::UntypedStorage<8, 24> mUnka68ea5;
#else
    union {
        ::ll::UntypedStorage<1, 1>  mUnkd412d5;
        ::ll::UntypedStorage<8, 24> mUnka68ea5;
    };
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~flat_tree();

    MCNAPI ::std::pair<::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<uint>>>, bool>
    insert(uint const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void sort_and_unique(::std::__wrap_iter<uint*> first, ::std::__wrap_iter<uint*> last);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    flat_tree() = default;

    flat_tree(::std::initializer_list<uint>, ::std::less<void> const&);

    flat_tree(::std::vector<uint> const&, ::std::less<void> const&);

    flat_tree(::std::vector<uint>&&, ::std::less<void> const&);

    flat_tree(
        ::webrtc::flat_containers_internal::
            flat_tree<uint, ::webrtc::identity, ::std::less<void>, ::std::vector<uint>> const&
    );

    flat_tree(
        ::webrtc::flat_containers_internal::
            flat_tree<uint, ::webrtc::identity, ::std::less<void>, ::std::vector<uint>>&&
    );

    explicit flat_tree(::std::less<void> const&);

    flat_tree(::webrtc::sorted_unique_t, ::std::initializer_list<uint>, ::std::less<void> const&);

    flat_tree(::webrtc::sorted_unique_t, ::std::vector<uint> const&, ::std::less<void> const&);

    flat_tree(::webrtc::sorted_unique_t, ::std::vector<uint>&&, ::std::less<void> const&);

#if defined(LL_PLAT_A)
    ~flat_tree() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class flat_tree<uchar, ::webrtc::identity, ::std::less<void>, ::std::vector<uchar>> {
public:
    // flat_tree<uint8_t, webrtc::identity, std::less<void>, std::vector<uint8_t, std::allocator<uint8_t>>> inner types
    // declare
    // clang-format off
    struct KeyValueCompare;
    struct value_compare;
    // clang-format on

    // flat_tree<uint8_t, webrtc::identity, std::less<void>, std::vector<uint8_t, std::allocator<uint8_t>>> inner types
    // define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<uchar>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<uchar const*>;
#endif

#if !defined(LL_PLAT_A)
    using const_pointer = uchar const*;

    using const_reference = uchar const&;
#endif

#if !defined(LL_PLAT_A)
    using const_reverse_iterator =
        ::std::reverse_iterator<::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<uchar>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<::std::__wrap_iter<uchar const*>>;
#endif

    using container_type = ::std::vector<uchar>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

#if !defined(LL_PLAT_A)
    using iterator = ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<uchar>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__wrap_iter<uchar*>;
#endif

    using key_compare = ::std::less<void>;

    using key_type = uchar;

#if !defined(LL_PLAT_A)
    using pointer = uchar*;

    using reference = uchar&;
#endif

#if !defined(LL_PLAT_A)
    using reverse_iterator =
        ::std::reverse_iterator<::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<uchar>>>>;
#endif
#if defined(LL_PLAT_A)
    using reverse_iterator = ::std::reverse_iterator<::std::__wrap_iter<uchar*>>;
#endif

    using size_type = uint64;

    using value_type = uchar;

    struct KeyValueCompare : public ::ll::IndirectReturn<KeyValueCompare> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkd4e913;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit KeyValueCompare(::std::less<void> const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        KeyValueCompare& operator=(KeyValueCompare const&);
        KeyValueCompare();
        // NOLINTEND
    };

    struct value_compare {};

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnkd412d5;
    ::ll::UntypedStorage<8, 24> mUnka68ea5;
#else
    union {
        ::ll::UntypedStorage<1, 1>  mUnkd412d5;
        ::ll::UntypedStorage<8, 24> mUnka68ea5;
    };
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~flat_tree();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    flat_tree() = default;

    flat_tree(::std::initializer_list<uchar>, ::std::less<void> const&);

    flat_tree(::std::vector<uchar> const&, ::std::less<void> const&);

    flat_tree(::std::vector<uchar>&&, ::std::less<void> const&);

    flat_tree(
        ::webrtc::flat_containers_internal::
            flat_tree<uchar, ::webrtc::identity, ::std::less<void>, ::std::vector<uchar>> const&
    );

    flat_tree(
        ::webrtc::flat_containers_internal::
            flat_tree<uchar, ::webrtc::identity, ::std::less<void>, ::std::vector<uchar>>&&
    );

    explicit flat_tree(::std::less<void> const&);

    flat_tree(::webrtc::sorted_unique_t, ::std::initializer_list<uchar>, ::std::less<void> const&);

    flat_tree(::webrtc::sorted_unique_t, ::std::vector<uchar> const&, ::std::less<void> const&);

    flat_tree(::webrtc::sorted_unique_t, ::std::vector<uchar>&&, ::std::less<void> const&);

#if defined(LL_PLAT_A)
    ~flat_tree() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc::flat_containers_internal
