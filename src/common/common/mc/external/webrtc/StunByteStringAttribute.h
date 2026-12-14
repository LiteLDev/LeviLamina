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

class StunByteStringAttribute : public ::webrtc::StunAttribute {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkc346aa;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StunByteStringAttribute() /*override*/;

    virtual ::webrtc::StunAttributeValueType value_type() const /*override*/;

    virtual bool Read(::webrtc::ByteBufferReader* buf) /*override*/;

    virtual bool Write(::webrtc::ByteBufferWriter* buf) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit StunByteStringAttribute(ushort type);

    MCNAPI StunByteStringAttribute(ushort type, ::std::string_view str);

    MCNAPI StunByteStringAttribute(ushort type, ::std::vector<uint> const& values);

#if defined(LL_PLAT_A)
    MCNAPI StunByteStringAttribute(ushort type, ushort length);
#endif

    MCNAPI StunByteStringAttribute(ushort type, void const* bytes, uint64 length);

#if defined(LL_PLAT_A)
    MCNAPI void CopyBytes(::std::string_view bytes);

    MCNAPI void CopyBytes(void const* bytes, uint64 length);

    MCNAPI uchar GetByte(uint64 index) const;
#endif

    MCNAPI ::std::optional<::std::vector<uint>> GetUInt32Vector() const;

#if defined(LL_PLAT_A)
    MCNAPI void SetByte(uint64 index, uchar value);

    MCNAPI void SetBytes(uchar* bytes, uint64 length);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StunByteStringAttribute(ushort type, ushort length);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StunByteStringAttribute& operator=(StunByteStringAttribute const&);
    StunByteStringAttribute();
    StunByteStringAttribute(StunByteStringAttribute const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(ushort type);

    MCNAPI void* $constructor(ushort type, ::std::string_view str);

    MCNAPI void* $constructor(ushort type, ::std::vector<uint> const& values);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(ushort type, ushort length);
#endif

    MCNAPI void* $constructor(ushort type, void const* bytes, uint64 length);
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
