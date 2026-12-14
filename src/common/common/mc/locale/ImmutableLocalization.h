#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Localization;
namespace Bedrock::Threading { template <typename T0> class SharedLock; }
namespace Bedrock::Threading { template <typename T0> class UniqueLock; }
namespace brstd { template <typename T0, typename T1> class function_ref; }
// clang-format on

class ImmutableLocalization {
public:
    // ImmutableLocalization inner types declare
    // clang-format off
    struct Copy;
    // clang-format on

    // ImmutableLocalization inner types define
#if !defined(LL_PLAT_A)
    using Mutex = ::std::shared_mutex;
#endif

    using SharedLock = ::Bedrock::Threading::SharedLock<LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex)>;

    using UniqueLock = ::Bedrock::Threading::UniqueLock<LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex)>;

    struct Copy {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk1d44e5;
        ::ll::UntypedStorage<8, 16> mUnkd308af;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~Copy();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Copy(::std::shared_ptr<::Localization const>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Copy& operator=(Copy const&);
        Copy();
#endif

#if defined(LL_PLAT_A)
        Copy& operator=(Copy const&);
        Copy();
        Copy(Copy const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  LL_PLATVAL_CA(mUnk80cfc0, mUnk9ab131);
    ::ll::UntypedStorage<8, 16> mUnk22673f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ImmutableLocalization(::Localization&& value);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void _setValue(::std::shared_ptr<::Localization const> value);
#endif

    MCNAPI void modifyAdditive(::brstd::function_ref<void(::Localization&)> modifier);

    MCNAPI void modifyReplace(::brstd::function_ref<void(::Localization&)> modifier);

#if defined(LL_PLAT_A)
    MCNAPI ::ImmutableLocalization& operator=(::Localization&& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ImmutableLocalization() = default;

#if !defined(LL_PLAT_A)
    explicit ImmutableLocalization(::Localization&& value);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ImmutableLocalization& operator=(ImmutableLocalization const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Localization&& value);
#endif
    // NOLINTEND
};
