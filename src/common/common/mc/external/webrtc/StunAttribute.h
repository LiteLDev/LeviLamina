#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/StunAttributeValueType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class ByteBufferReader; }
namespace webrtc { class ByteBufferWriter; }
#if defined(LL_PLAT_A)
namespace webrtc { class StunAddressAttribute; }
namespace webrtc { class StunByteStringAttribute; }
#endif
namespace webrtc { class StunErrorCodeAttribute; }
namespace webrtc { class StunMessage; }
namespace webrtc { class StunUInt16ListAttribute; }
namespace webrtc { class StunUInt32Attribute; }
#if defined(LL_PLAT_A)
namespace webrtc { class StunUInt64Attribute; }
namespace webrtc { class StunXorAddressAttribute; }
#endif
// clang-format on

namespace webrtc {

class StunAttribute {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnkc74a51;
    ::ll::UntypedStorage<2, 2> mUnkdc8a20;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StunAttribute();

    virtual ::webrtc::StunAttributeValueType value_type() const = 0;

    virtual void SetOwner(::webrtc::StunMessage* owner);

    virtual bool Read(::webrtc::ByteBufferReader* buf) = 0;

    virtual bool Write(::webrtc::ByteBufferWriter* buf) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StunAttribute(ushort type, ushort length);

    MCNAPI void ConsumePadding(::webrtc::ByteBufferReader* buf) const;

    MCNAPI void WritePadding(::webrtc::ByteBufferWriter* buf) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StunAttribute(ushort type, ushort length);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StunAttribute& operator=(StunAttribute const&);
    StunAttribute();
    StunAttribute(StunAttribute const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::StunAttribute*
    Create(::webrtc::StunAttributeValueType value_type, ushort type, ushort length, ::webrtc::StunMessage* owner);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::webrtc::StunAddressAttribute> CreateAddress(ushort type);

    MCNAPI static ::std::unique_ptr<::webrtc::StunByteStringAttribute> CreateByteString(ushort type);
#endif

    MCNAPI static ::std::unique_ptr<::webrtc::StunErrorCodeAttribute> CreateErrorCode();

    MCNAPI static ::std::unique_ptr<::webrtc::StunUInt16ListAttribute> CreateUInt16ListAttribute(ushort type);

    MCNAPI static ::std::unique_ptr<::webrtc::StunUInt32Attribute> CreateUInt32(ushort type);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::webrtc::StunUInt64Attribute> CreateUInt64(ushort type);
#endif

    MCNAPI static ::std::unique_ptr<::webrtc::StunUInt16ListAttribute> CreateUnknownAttributes();

#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::webrtc::StunXorAddressAttribute> CreateXorAddress(ushort type);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(ushort type, ushort length);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $SetOwner(::webrtc::StunMessage* owner);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
