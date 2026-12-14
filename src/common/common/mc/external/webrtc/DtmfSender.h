#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/DtmfSenderInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DtmfProviderInterface; }
namespace webrtc { class DtmfSenderObserverInterface; }
namespace webrtc { class TaskQueueBase; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class DtmfSender : public ::webrtc::DtmfSenderInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkfc06aa;
    ::ll::UntypedStorage<8, 8>                     mUnka48467;
    ::ll::UntypedStorage<8, 8>                     mUnk2d4060;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnked5cbf;
    ::ll::UntypedStorage<4, 4>                     mUnk5d767a;
    ::ll::UntypedStorage<4, 4>                     mUnk5e7212;
    ::ll::UntypedStorage<4, 4>                     mUnk1efdb2;
    ::ll::UntypedStorage<8, 8>                     mUnkaa304f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void RegisterObserver(::webrtc::DtmfSenderObserverInterface* observer) /*override*/;

    virtual void UnregisterObserver() /*override*/;

    virtual bool CanInsertDtmf() /*override*/;

    virtual bool InsertDtmf(::std::string const& tones, int duration, int inter_tone_gap, int comma_delay) /*override*/;

    virtual ::std::string tones() const /*override*/;

    virtual int duration() const /*override*/;

    virtual int inter_tone_gap() const /*override*/;

    virtual int comma_delay() const /*override*/;

    virtual ~DtmfSender() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DtmfSender(::webrtc::TaskQueueBase* signaling_thread, ::webrtc::DtmfProviderInterface* provider);
#endif

    MCNAPI void DoInsertDtmf();

    MCNAPI void OnDtmfProviderDestroyed();

    MCNAPI void QueueInsertDtmf(uint delay_ms);

#if defined(LL_PLAT_A)
    MCNAPI void StopSending();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DtmfSender() = default;

    DtmfSender(::webrtc::DtmfSender const&) = default;

#if !defined(LL_PLAT_A)
    DtmfSender(::webrtc::TaskQueueBase* signaling_thread, ::webrtc::DtmfProviderInterface* provider);
#endif

    ::webrtc::DtmfSender& operator=(::webrtc::DtmfSender const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::DtmfSender>
    Create(::webrtc::TaskQueueBase* signaling_thread, ::webrtc::DtmfProviderInterface* provider);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::TaskQueueBase* signaling_thread, ::webrtc::DtmfProviderInterface* provider);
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
    MCNAPI void $RegisterObserver(::webrtc::DtmfSenderObserverInterface* observer);

    MCNAPI void $UnregisterObserver();

    MCNAPI bool $CanInsertDtmf();

    MCNAPI bool $InsertDtmf(::std::string const& tones, int duration, int inter_tone_gap, int comma_delay);

    MCNAPI ::std::string $tones() const;

    MCNAPI int $duration() const;

    MCNAPI int $inter_tone_gap() const;

    MCNAPI int $comma_delay() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
