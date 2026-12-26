#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/StunAttributeValueType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class ByteBufferReader; }
namespace webrtc { class ByteBufferWriter; }
namespace webrtc { class StunAddressAttribute; }
namespace webrtc { class StunAttribute; }
namespace webrtc { class StunByteStringAttribute; }
namespace webrtc { class StunErrorCodeAttribute; }
namespace webrtc { class StunUInt16ListAttribute; }
namespace webrtc { class StunUInt32Attribute; }
namespace webrtc { class StunUInt64Attribute; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class StunMessage {
public:
    // StunMessage inner types define
    enum class IntegrityStatus : int {
        KNotSet       = 0,
        KNoIntegrity  = 1,
        KIntegrityOk  = 2,
        KIntegrityBad = 3,
        KMaxValue     = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk79a314;
    ::ll::UntypedStorage<2, 2>                     mUnk295c21;
    ::ll::UntypedStorage<2, 2>                     mUnkeaa02d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3070de;
    ::ll::UntypedStorage<4, 4>                     mUnkf64f87;
    ::ll::UntypedStorage<4, 4>                     mUnk18ef7f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd06d00;
    ::ll::UntypedStorage<4, 4>                     mUnk43b695;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9ea954;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StunMessage();

    virtual ::webrtc::StunMessage* CreateNew() const;

    virtual ::webrtc::StunAttributeValueType GetAttributeValueType(int type) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StunMessage();

    MCNAPI explicit StunMessage(ushort type);

    MCNAPI StunMessage(ushort type, ::std::string_view transaction_id);

    MCNAPI void AddAttribute(::std::unique_ptr<::webrtc::StunAttribute> attr);

    MCNAPI bool AddFingerprint();

    MCNAPI bool AddMessageIntegrity(::std::string_view password);

    MCNAPI bool AddMessageIntegrity32(::std::string_view password);

    MCNAPI bool AddMessageIntegrityOfType(int attr_type, uint64 attr_size, ::std::string_view key);

#if defined(LL_PLAT_A)
    MCNAPI void ClearAttributes();
#endif

    MCNAPI ::std::unique_ptr<::webrtc::StunMessage> Clone() const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::StunAttribute* CreateAttribute(int type, uint64 length);
#endif

    MCNAPI bool
    EqualAttributes(::webrtc::StunMessage const* other, ::std::function<bool(int)> attribute_type_mask) const;

    MCNAPI ::webrtc::StunAddressAttribute const* GetAddress(int type) const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::StunAttribute const* GetAttribute(int type) const;
#endif

    MCNAPI ::webrtc::StunByteStringAttribute const* GetByteString(int type) const;

    MCNAPI ::webrtc::StunErrorCodeAttribute const* GetErrorCode() const;

    MCNAPI int GetErrorCodeValue() const;

    MCNAPI ::std::vector<ushort> GetNonComprehendedAttributes() const;

    MCNAPI ::webrtc::StunUInt16ListAttribute const* GetUInt16List(int type) const;

    MCNAPI ::webrtc::StunUInt32Attribute const* GetUInt32(int type) const;

    MCNAPI ::webrtc::StunUInt64Attribute const* GetUInt64(int type) const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::StunUInt16ListAttribute const* GetUnknownAttributes() const;

    MCNAPI bool IsLegacy() const;
#endif

    MCNAPI bool Read(::webrtc::ByteBufferReader* buf);

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::webrtc::StunAttribute> RemoveAttribute(int type);
#endif

    MCNAPI ::webrtc::StunMessage::IntegrityStatus RevalidateMessageIntegrity(::std::string const& password);

#if defined(LL_PLAT_A)
    MCNAPI void SetStunMagicCookie(uint val);

    MCNAPI void SetTransactionIdForTesting(::std::string_view transaction_id);
#endif

    MCNAPI ::webrtc::StunMessage::IntegrityStatus ValidateMessageIntegrity(::std::string const& password);

    MCNAPI bool Write(::webrtc::ByteBufferWriter* buf) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StunMessage& operator=(StunMessage const&);
    StunMessage(StunMessage const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::string GenerateTransactionId();
#endif

    MCNAPI static bool IsStunMethod(::webrtc::ArrayView<int> methods, char const* data, uint64 size);

#if defined(LL_PLAT_A)
    MCNAPI static bool IsValidTransactionId(::std::string_view transaction_id);
#endif

    MCNAPI static bool ValidateFingerprint(char const* data, uint64 size);

#if defined(LL_PLAT_A)
    MCNAPI static bool
    ValidateMessageIntegrity32ForTesting(char const* data, uint64 size, ::std::string const& password);

    MCNAPI static bool ValidateMessageIntegrityForTesting(char const* data, uint64 size, ::std::string const& password);
#endif

    MCNAPI static bool ValidateMessageIntegrityOfType(
        int                  mi_attr_type,
        uint64               mi_attr_size,
        char const*          data,
        uint64               size,
        ::std::string const& password
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(ushort type);

    MCNAPI void* $constructor(ushort type, ::std::string_view transaction_id);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::StunMessage* $CreateNew() const;

    MCNAPI ::webrtc::StunAttributeValueType $GetAttributeValueType(int type) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
