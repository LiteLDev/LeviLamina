#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/StunAttribute.h"
#include "mc/external/webrtc/StunAttributeValueType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class ByteBufferReader; }
namespace webrtc { class ByteBufferWriter; }
// clang-format on

namespace webrtc {

class StunErrorCodeAttribute : public ::webrtc::StunAttribute {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnk4566cc;
    ::ll::UntypedStorage<1, 1>                     mUnk400556;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfab4ed;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StunErrorCodeAttribute() /*override*/;

    virtual ::webrtc::StunAttributeValueType value_type() const /*override*/;

    virtual bool Read(::webrtc::ByteBufferReader* buf) /*override*/;

    virtual bool Write(::webrtc::ByteBufferWriter* buf) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StunErrorCodeAttribute(ushort type, int code, ::std::string const& reason);

    MCNAPI StunErrorCodeAttribute(ushort type, ushort length);
#endif

    MCNAPI void SetCode(int code);

    MCNAPI void SetReason(::std::string const& reason);

#if defined(LL_PLAT_A)
    MCNAPI int code() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StunErrorCodeAttribute(ushort type, int code, ::std::string const& reason);

    StunErrorCodeAttribute(ushort type, ushort length);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StunErrorCodeAttribute& operator=(StunErrorCodeAttribute const&);
    StunErrorCodeAttribute();
    StunErrorCodeAttribute(StunErrorCodeAttribute const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ushort const& MIN_SIZE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(ushort type, int code, ::std::string const& reason);

    MCNAPI void* $constructor(ushort type, ushort length);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::StunAttributeValueType $value_type() const;

    MCNAPI bool $Read(::webrtc::ByteBufferReader* buf);

    MCNAPI bool $Write(::webrtc::ByteBufferWriter* buf) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
