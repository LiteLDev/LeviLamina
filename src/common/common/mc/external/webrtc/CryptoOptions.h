#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FieldTrialsView; }
// clang-format on

namespace webrtc {

struct CryptoOptions {
public:
    // CryptoOptions inner types declare
    // clang-format off
    class EphemeralKeyExchangeCipherGroups;
    struct SFrame;
    struct Srtp;
    // clang-format on

    // CryptoOptions inner types define
    class EphemeralKeyExchangeCipherGroups {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnk43cfe0;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI EphemeralKeyExchangeCipherGroups();

        MCNAPI void AddFirst(ushort group);
#endif

        MCNAPI void Update(::webrtc::FieldTrialsView const* field_trials, ::std::vector<ushort> const* disabled_groups);

#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::webrtc::CryptoOptions::EphemeralKeyExchangeCipherGroups const& other) const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        EphemeralKeyExchangeCipherGroups() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        EphemeralKeyExchangeCipherGroups& operator=(EphemeralKeyExchangeCipherGroups const&);
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static ::std::optional<::std::string> GetName(ushort group_id);

        MCNAPI static ::std::set<ushort> GetSupported();
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();
#endif
        // NOLINTEND
    };

    struct SFrame {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk39f362;
        // NOLINTEND
    };

    struct Srtp {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnkad60f2;
        ::ll::UntypedStorage<1, 1> mUnk79cad9;
        ::ll::UntypedStorage<1, 1> mUnka663a9;
        ::ll::UntypedStorage<1, 1> mUnk3ec5f1;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 4>  mUnka43ab1;
    ::ll::UntypedStorage<1, 1>  mUnkc86970;
    ::ll::UntypedStorage<8, 24> mUnk1806bc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CryptoOptions();

#if !defined(LL_PLAT_A)
    MCNAPI CryptoOptions(::webrtc::CryptoOptions const&);

    MCNAPI ~CryptoOptions();
#endif

    MCNAPI ::std::vector<int> GetSupportedDtlsSrtpCryptoSuites() const;

    MCNAPI bool operator!=(::webrtc::CryptoOptions const& other) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::CryptoOptions& operator=(::webrtc::CryptoOptions&&);
#endif

    MCNAPI bool operator==(::webrtc::CryptoOptions const& other) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CryptoOptions& operator=(CryptoOptions const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::CryptoOptions NoGcm();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::CryptoOptions const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
