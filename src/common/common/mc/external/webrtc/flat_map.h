#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/flat_tree.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class IPAddress; }
namespace webrtc { class ReportBlockData; }
namespace webrtc { class RtpPacketSinkInterface; }
namespace webrtc::flat_containers_internal { struct GetFirst; }
// clang-format on

namespace webrtc {

template <typename T0, typename T1, typename T2, typename T3>
class flat_map {};

template <>
class flat_map<
    ::std::string,
    ::webrtc::RtpPacketSinkInterface*,
    ::std::less<void>,
    ::std::vector<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>>
: public ::webrtc::flat_containers_internal::flat_tree<
      ::std::string,
      ::webrtc::flat_containers_internal::GetFirst,
      ::std::less<void>,
      ::std::vector<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>> {
public:
    // flat_map<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, webrtc::RtpPacketSinkInterface*,
    // std::less<void>, std::vector<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // webrtc::RtpPacketSinkInterface*>, std::allocator<std::pair<std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>, webrtc::RtpPacketSinkInterface*>>>> inner types define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>>>;

    using const_reference = ::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*> const&;

    using const_reverse_iterator = ::std::reverse_iterator<::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>>>>;

    using container_type = ::std::vector<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>;

    using difference_type = int64;

    using iterator = ::std::_Vector_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>>>;
#endif

    using key_type = ::std::string;

    using mapped_type = ::webrtc::RtpPacketSinkInterface*;

#if !defined(LL_PLAT_A)
    using reference = ::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>&;

    using reverse_iterator = ::std::reverse_iterator<::std::_Vector_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>>>>;

    using size_type = uint64;

    using tree = ::webrtc::flat_containers_internal::flat_tree<
        ::std::string,
        ::webrtc::flat_containers_internal::GetFirst,
        ::std::less<void>,
        ::std::vector<::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>>>;

    using value_type = ::std::pair<::std::string, ::webrtc::RtpPacketSinkInterface*>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~flat_map();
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
class flat_map<
    ::std::pair<::std::string, ::std::string>,
    ::webrtc::RtpPacketSinkInterface*,
    ::std::less<void>,
    ::std::vector<::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>>
: public ::webrtc::flat_containers_internal::flat_tree<
      ::std::pair<::std::string, ::std::string>,
      ::webrtc::flat_containers_internal::GetFirst,
      ::std::less<void>,
      ::std::vector<::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>> {
public:
    // flat_map<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>>, webrtc::RtpPacketSinkInterface*, std::less<void>,
    // std::vector<std::pair<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>>>, webrtc::RtpPacketSinkInterface*>,
    // std::allocator<std::pair<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>>>, webrtc::RtpPacketSinkInterface*>>>> inner
    // types define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<
        ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>>>;

    using const_reference =
        ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*> const&;

    using const_reverse_iterator =
        ::std::reverse_iterator<::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<
            ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>>>>;

    using container_type =
        ::std::vector<::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>;

    using difference_type = int64;

    using iterator = ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<
        ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>>>;
#endif

    using key_type = ::std::pair<::std::string, ::std::string>;

    using mapped_type = ::webrtc::RtpPacketSinkInterface*;

#if !defined(LL_PLAT_A)
    using reference = ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>&;

    using reverse_iterator = ::std::reverse_iterator<::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<
        ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>>>>;

    using size_type = uint64;

    using tree = ::webrtc::flat_containers_internal::flat_tree<
        ::std::pair<::std::string, ::std::string>,
        ::webrtc::flat_containers_internal::GetFirst,
        ::std::less<void>,
        ::std::vector<::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>>>;

    using value_type = ::std::pair<::std::pair<::std::string, ::std::string>, ::webrtc::RtpPacketSinkInterface*>;
#endif
};

template <>
class flat_map<
    ::std::pair<::std::string, int>,
    ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>,
    ::std::less<void>,
    ::std::vector<::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>>
: public ::webrtc::flat_containers_internal::flat_tree<
      ::std::pair<::std::string, int>,
      ::webrtc::flat_containers_internal::GetFirst,
      ::std::less<void>,
      ::std::vector<::std::pair<
          ::std::pair<::std::string, int>,
          ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>> {
public:
    // flat_map<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, int32_t>,
    // std::pair<std::vector<webrtc::IPAddress, std::allocator<webrtc::IPAddress>>,
    // std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<int64_t, std::ratio<1, 1000000000>>>>,
    // std::less<void>, std::vector<std::pair<std::pair<std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>, int32_t>, std::pair<std::vector<webrtc::IPAddress, std::allocator<webrtc::IPAddress>>,
    // std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<int64_t, std::ratio<1, 1000000000>>>>>,
    // std::allocator<std::pair<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // int32_t>, std::pair<std::vector<webrtc::IPAddress, std::allocator<webrtc::IPAddress>>,
    // std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<int64_t, std::ratio<1,
    // 1000000000>>>>>>>> inner types define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>>>;

    using const_reference = ::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>> const&;

    using const_reverse_iterator =
        ::std::reverse_iterator<::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::std::pair<
            ::std::pair<::std::string, int>,
            ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>>>>;

    using container_type = ::std::vector<::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>;

    using difference_type = int64;

    using iterator = ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>>>;
#endif

    using key_type = ::std::pair<::std::string, int>;

    using mapped_type = ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>;

#if !defined(LL_PLAT_A)
    using reference = ::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>&;

    using reverse_iterator =
        ::std::reverse_iterator<::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::std::pair<
            ::std::pair<::std::string, int>,
            ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>>>>;

    using size_type = uint64;

    using tree = ::webrtc::flat_containers_internal::flat_tree<
        ::std::pair<::std::string, int>,
        ::webrtc::flat_containers_internal::GetFirst,
        ::std::less<void>,
        ::std::vector<::std::pair<
            ::std::pair<::std::string, int>,
            ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>>;

    using value_type = ::std::pair<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>;
#endif
};

template <>
class flat_map<uint, ::std::string, ::std::less<void>, ::std::vector<::std::pair<uint, ::std::string>>>
: public ::webrtc::flat_containers_internal::flat_tree<
      uint,
      ::webrtc::flat_containers_internal::GetFirst,
      ::std::less<void>,
      ::std::vector<::std::pair<uint, ::std::string>>> {
public:
    // flat_map<uint32_t, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::less<void>,
    // std::vector<std::pair<uint32_t, std::basic_string<char, std::char_traits<char>, std::allocator<char>>>,
    // std::allocator<std::pair<uint32_t, std::basic_string<char, std::char_traits<char>, std::allocator<char>>>>>>
    // inner types define
#if !defined(LL_PLAT_A)
    using const_iterator =
        ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::std::string>>>>;

    using const_reference = ::std::pair<uint, ::std::string> const&;

    using const_reverse_iterator = ::std::reverse_iterator<
        ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::std::string>>>>>;

    using container_type = ::std::vector<::std::pair<uint, ::std::string>>;

    using difference_type = int64;
#endif

#if !defined(LL_PLAT_A)
    using iterator =
        ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::std::string>>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__wrap_iter<::std::pair<uint, ::std::string>*>;
#endif

    using key_type = uint;

    using mapped_type = ::std::string;

#if !defined(LL_PLAT_A)
    using reference = ::std::pair<uint, ::std::string>&;

    using reverse_iterator = ::std::reverse_iterator<
        ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::std::string>>>>>;

    using size_type = uint64;

    using tree = ::webrtc::flat_containers_internal::flat_tree<
        uint,
        ::webrtc::flat_containers_internal::GetFirst,
        ::std::less<void>,
        ::std::vector<::std::pair<uint, ::std::string>>>;

    using value_type = ::std::pair<uint, ::std::string>;
#endif

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::string& operator[](uint const& key);
    // NOLINTEND
};

template <>
class flat_map<
    uint,
    ::webrtc::ReportBlockData,
    ::std::less<void>,
    ::std::vector<::std::pair<uint, ::webrtc::ReportBlockData>>>
: public ::webrtc::flat_containers_internal::flat_tree<
      uint,
      ::webrtc::flat_containers_internal::GetFirst,
      ::std::less<void>,
      ::std::vector<::std::pair<uint, ::webrtc::ReportBlockData>>> {
public:
    // flat_map<uint32_t, webrtc::ReportBlockData, std::less<void>, std::vector<std::pair<uint32_t,
    // webrtc::ReportBlockData>, std::allocator<std::pair<uint32_t, webrtc::ReportBlockData>>>> inner types define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::webrtc::ReportBlockData>>>>;

    using const_reference = ::std::pair<uint, ::webrtc::ReportBlockData> const&;

    using const_reverse_iterator = ::std::reverse_iterator<::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::webrtc::ReportBlockData>>>>>;

    using container_type = ::std::vector<::std::pair<uint, ::webrtc::ReportBlockData>>;

    using difference_type = int64;
#endif

#if !defined(LL_PLAT_A)
    using iterator =
        ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::webrtc::ReportBlockData>>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__wrap_iter<::std::pair<uint, ::webrtc::ReportBlockData>*>;
#endif

    using key_type = uint;

    using mapped_type = ::webrtc::ReportBlockData;

#if !defined(LL_PLAT_A)
    using reference = ::std::pair<uint, ::webrtc::ReportBlockData>&;

    using reverse_iterator = ::std::reverse_iterator<::std::_Vector_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::webrtc::ReportBlockData>>>>>;

    using size_type = uint64;

    using tree = ::webrtc::flat_containers_internal::flat_tree<
        uint,
        ::webrtc::flat_containers_internal::GetFirst,
        ::std::less<void>,
        ::std::vector<::std::pair<uint, ::webrtc::ReportBlockData>>>;

    using value_type = ::std::pair<uint, ::webrtc::ReportBlockData>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~flat_map();

    MCNAPI ::webrtc::ReportBlockData& operator[](uint&&);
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
class flat_map<
    uint,
    ::webrtc::RtpPacketSinkInterface*,
    ::std::less<void>,
    ::std::vector<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>>
: public ::webrtc::flat_containers_internal::flat_tree<
      uint,
      ::webrtc::flat_containers_internal::GetFirst,
      ::std::less<void>,
      ::std::vector<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>> {
public:
    // flat_map<uint32_t, webrtc::RtpPacketSinkInterface*, std::less<void>, std::vector<std::pair<uint32_t,
    // webrtc::RtpPacketSinkInterface*>, std::allocator<std::pair<uint32_t, webrtc::RtpPacketSinkInterface*>>>> inner
    // types define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>>>;

    using const_reference = ::std::pair<uint, ::webrtc::RtpPacketSinkInterface*> const&;

    using const_reverse_iterator = ::std::reverse_iterator<::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>>>>;

    using container_type = ::std::vector<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>;

    using difference_type = int64;

    using iterator = ::std::_Vector_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>>>;
#endif

    using key_type = uint;

    using mapped_type = ::webrtc::RtpPacketSinkInterface*;

#if !defined(LL_PLAT_A)
    using reference = ::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>&;

    using reverse_iterator = ::std::reverse_iterator<::std::_Vector_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>>>>;

    using size_type = uint64;

    using tree = ::webrtc::flat_containers_internal::flat_tree<
        uint,
        ::webrtc::flat_containers_internal::GetFirst,
        ::std::less<void>,
        ::std::vector<::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>>>;

    using value_type = ::std::pair<uint, ::webrtc::RtpPacketSinkInterface*>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~flat_map();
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

} // namespace webrtc
