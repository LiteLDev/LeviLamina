#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class UniqueRandomIdGenerator; }
// clang-format on

namespace webrtc {

struct StreamParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk80f11b;
    ::ll::UntypedStorage<8, 24>                    mUnk8d20b9;
    ::ll::UntypedStorage<8, 24>                    mUnkd2d240;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc1d3ba;
    ::ll::UntypedStorage<8, 24>                    mUnkc4b4b3;
    ::ll::UntypedStorage<8, 24>                    mUnk2de1b1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StreamParams();

    MCNAPI StreamParams(::webrtc::StreamParams const&);

    MCNAPI StreamParams(::webrtc::StreamParams&&);

    MCNAPI ~StreamParams();

    MCNAPI bool AddSecondarySsrc(::std::string const& semantics, uint primary_ssrc, uint secondary_ssrc);

    MCNAPI void GenerateSsrcs(
        int                                num_layers,
        bool                               generate_fid,
        bool                               generate_fec_fr,
        ::webrtc::UniqueRandomIdGenerator* ssrc_generator
    );

#if defined(LL_PLAT_A)
    MCNAPI void GetFidSsrcs(::std::vector<uint> const& primary_ssrcs, ::std::vector<uint>* fid_ssrcs) const;

    MCNAPI void GetPrimarySsrcs(::std::vector<uint>* primary_ssrcs) const;

    MCNAPI bool GetSecondarySsrc(::std::string const& semantics, uint primary_ssrc, uint* secondary_ssrc) const;

    MCNAPI void GetSecondarySsrcs(
        ::std::string const&       semantics,
        ::std::vector<uint> const& primary_ssrcs,
        ::std::vector<uint>*       secondary_ssrcs
    ) const;

    MCNAPI ::std::string ToString() const;
#endif

    MCNAPI ::std::string first_stream_id() const;

    MCNAPI ::webrtc::StreamParams& operator=(::webrtc::StreamParams const&);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::StreamParams& operator=(::webrtc::StreamParams&&);

    MCNAPI bool operator==(::webrtc::StreamParams const& other) const;
#endif

    MCNAPI void set_stream_ids(::std::vector<::std::string> const& stream_ids);

    MCNAPI ::std::vector<::std::string> stream_ids() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::webrtc::StreamParams& operator=(::webrtc::StreamParams&&) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::StreamParams const&);

    MCNAPI void* $constructor(::webrtc::StreamParams&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
