#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/StunAttributeValueType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { class StunAddressAttribute; }
#endif
namespace webrtc { class StunAttribute; }
namespace webrtc { class StunByteStringAttribute; }
#if defined(LL_PLAT_A)
namespace webrtc { class StunUInt16ListAttribute; }
namespace webrtc { class StunUInt32Attribute; }
#endif
namespace webrtc { class StunUInt64Attribute; }
namespace webrtc { template <typename T0> class RTCErrorOr; }
// clang-format on

namespace webrtc {

class StunDictionaryView {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkd3ff80;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk63cb8c;
    ::ll::UntypedStorage<4, 4>                     mUnk34beab;
    ::ll::UntypedStorage<4, 4>                     mUnkb7f270;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI StunDictionaryView();
#endif

    MCNAPI ~StunDictionaryView();

    MCNAPI ::webrtc::RTCErrorOr<::std::pair<::std::unique_ptr<::webrtc::StunUInt64Attribute>, ::std::vector<ushort>>>
    ApplyDelta(::webrtc::StunByteStringAttribute const& delta);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::StunAddressAttribute const* GetAddress(int key) const;

    MCNAPI ::webrtc::StunByteStringAttribute const* GetByteString(int key) const;

    MCNAPI uint64 GetLength(int key) const;
#endif

    MCNAPI ::webrtc::StunAttribute const*
    GetOrNull(int key, ::std::optional<::webrtc::StunAttributeValueType> type) const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::StunUInt16ListAttribute const* GetUInt16List(int key) const;

    MCNAPI ::webrtc::StunUInt32Attribute const* GetUInt32(int key) const;

    MCNAPI ::webrtc::StunUInt64Attribute const* GetUInt64(int key) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StunDictionaryView& operator=(StunDictionaryView const&);
    StunDictionaryView(StunDictionaryView const&);
#endif

#if defined(LL_PLAT_A)
    StunDictionaryView& operator=(StunDictionaryView const&);
    StunDictionaryView();
    StunDictionaryView(StunDictionaryView const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::RTCErrorOr<::std::pair<uint64, ::std::deque<::std::unique_ptr<::webrtc::StunAttribute>>>>
    ParseDelta(::webrtc::StunByteStringAttribute const& delta);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
