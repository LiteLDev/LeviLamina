#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/PeerConnectionInterface.h"
#include "mc/external/webrtc/SdpType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class ContentGroup; }
namespace webrtc { class SessionDescription; }
// clang-format on

namespace webrtc {

class BundleManager {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnkc8d5ef;
    ::ll::UntypedStorage<4, 4>  mUnk90ab8d;
    ::ll::UntypedStorage<8, 24> mUnk368ab3;
    ::ll::UntypedStorage<8, 24> mUnkf23ed7;
    ::ll::UntypedStorage<8, 16> mUnk3d4042;
#else
    union {
        ::ll::UntypedStorage<1, 1> mUnkc8d5ef;
        ::ll::UntypedStorage<4, 4> mUnk90ab8d;
    };
    ::ll::UntypedStorage<8, 24> mUnk368ab3;
    ::ll::UntypedStorage<8, 24> mUnkf23ed7;
    ::ll::UntypedStorage<8, 24> mUnk3d4042;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BundleManager();

    MCNAPI void Commit();

    MCNAPI void DeleteGroup(::webrtc::ContentGroup const* bundle_group);

    MCNAPI void DeleteMid(::webrtc::ContentGroup const* bundle_group, ::std::string const& mid);

    MCNAPI bool IsFirstMidInGroup(::std::string const& mid) const;

    MCNAPI ::webrtc::ContentGroup* LookupGroupByMid(::std::string const& mid);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::ContentGroup const* LookupGroupByMid(::std::string const& mid) const;
#endif

    MCNAPI void RefreshEstablishedBundleGroupsByMid();

    MCNAPI void Rollback();

    MCNAPI void Update(::webrtc::SessionDescription const* description, ::webrtc::SdpType type);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BundleManager(::webrtc::PeerConnectionInterface::BundlePolicy);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BundleManager& operator=(BundleManager const&);
    BundleManager();
    BundleManager(BundleManager const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
