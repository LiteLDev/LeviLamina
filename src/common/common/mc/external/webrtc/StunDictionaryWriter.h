#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { class StunAttribute; }
#endif
namespace webrtc { class StunByteStringAttribute; }
namespace webrtc { class StunDictionaryView; }
namespace webrtc { class StunUInt64Attribute; }
// clang-format on

namespace webrtc {

class StunDictionaryWriter {
public:
    // StunDictionaryWriter inner types define
    template <typename T0>
    class Modification {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnkf0cbab;
    ::ll::UntypedStorage<8, 8>                     mUnk411008;
    ::ll::UntypedStorage<8, 8>                     mUnka4b0a0;
    ::ll::UntypedStorage<8, 24>                    mUnkdbe4bf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk1865cf;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~StunDictionaryWriter();

    MCNAPI void ApplyDeltaAck(::webrtc::StunUInt64Attribute const& ack);

    MCNAPI ::std::unique_ptr<::webrtc::StunByteStringAttribute> CreateDelta();

#if defined(LL_PLAT_A)
    MCNAPI void Delete(int key);
#endif

    MCNAPI void Disable();

#if defined(LL_PLAT_A)
    MCNAPI int Pending() const;

    MCNAPI bool Pending(int key) const;

    MCNAPI void Set(::std::unique_ptr<::webrtc::StunAttribute> attr);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StunDictionaryWriter() = default;

    explicit StunDictionaryWriter(::std::unique_ptr<::webrtc::StunDictionaryView>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StunDictionaryWriter& operator=(StunDictionaryWriter const&);
    StunDictionaryWriter(StunDictionaryWriter const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
