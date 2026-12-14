#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaProtocolType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class ContentGroup; }
namespace webrtc { class ContentInfo; }
namespace webrtc { class MediaContentDescription; }
namespace webrtc { struct TransportInfo; }
// clang-format on

namespace webrtc {

class SessionDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk584deb;
    ::ll::UntypedStorage<8, 24> mUnk9899b4;
    ::ll::UntypedStorage<8, 24> mUnk2adca1;
    ::ll::UntypedStorage<4, 4>  mUnk445c3d;
    ::ll::UntypedStorage<1, 1>  mUnkc733d1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SessionDescription();

    MCNAPI SessionDescription(::webrtc::SessionDescription const&);

    MCNAPI ~SessionDescription();

    MCNAPI void AddContent(
        ::std::string const&                                 name,
        ::webrtc::MediaProtocolType                          type,
        bool                                                 rejected,
        bool                                                 bundle_only,
        ::std::unique_ptr<::webrtc::MediaContentDescription> description
    );

    MCNAPI void AddContent(
        ::std::string const&                                 name,
        ::webrtc::MediaProtocolType                          type,
        bool                                                 rejected,
        ::std::unique_ptr<::webrtc::MediaContentDescription> description
    );

#if defined(LL_PLAT_A)
    MCNAPI void AddContent(
        ::std::string const&                                 name,
        ::webrtc::MediaProtocolType                          type,
        ::std::unique_ptr<::webrtc::MediaContentDescription> description
    );
#endif

    MCNAPI void AddContent(::webrtc::ContentInfo&& content);

    MCNAPI void AddTransportInfo(::webrtc::TransportInfo const& transport_info);

    MCNAPI ::std::unique_ptr<::webrtc::SessionDescription> Clone() const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::ContentInfo const* FirstContent() const;

    MCNAPI ::webrtc::ContentInfo const* FirstContentByType(::webrtc::MediaProtocolType type) const;

    MCNAPI ::webrtc::ContentInfo* GetContentByName(::std::string const& name);
#endif

    MCNAPI ::webrtc::ContentInfo const* GetContentByName(::std::string const& name) const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::MediaContentDescription* GetContentDescriptionByName(::std::string_view name);

    MCNAPI ::webrtc::MediaContentDescription const* GetContentDescriptionByName(::std::string_view name) const;

    MCNAPI ::webrtc::ContentGroup const* GetGroupByName(::std::string const& name) const;
#endif

    MCNAPI ::std::vector<::webrtc::ContentGroup const*> GetGroupsByName(::std::string const& name) const;

    MCNAPI ::webrtc::TransportInfo* GetTransportInfoByName(::std::string const& name);

    MCNAPI ::webrtc::TransportInfo const* GetTransportInfoByName(::std::string const& name) const;

    MCNAPI bool HasGroup(::std::string const& name) const;

#if defined(LL_PLAT_A)
    MCNAPI bool RemoveContentByName(::std::string const& name);

    MCNAPI void RemoveGroupByName(::std::string const& name);

    MCNAPI bool RemoveTransportInfoByName(::std::string const& name);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void set_extmap_allow_mixed(bool supported);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SessionDescription& operator=(SessionDescription const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::SessionDescription const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
