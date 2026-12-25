#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class IPAddress; }
#endif
// clang-format on

namespace webrtc {

class MdnsResponderInterface {
public:
    // MdnsResponderInterface inner types define
#if !defined(LL_PLAT_A)
    using NameCreatedCallback = ::std::function<void(::webrtc::IPAddress const&, ::std::string_view)>;

    using NameRemovedCallback = ::std::function<void(bool)>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~MdnsResponderInterface() = default;

    virtual void CreateNameForAddress(
        ::webrtc::IPAddress const&,
        ::std::function<void(::webrtc::IPAddress const&, ::std::string_view)>
    ) = 0;

    virtual void RemoveNameForAddress(::webrtc::IPAddress const&, ::std::function<void(bool)>) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MdnsResponderInterface() = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
