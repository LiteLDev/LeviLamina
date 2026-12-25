#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/puv/LoaderBase.h"

// auto generated forward declare list
// clang-format off
namespace Puv { class Logger; }
#if !defined(LL_PLAT_A)
namespace Puv { template <typename T0> class LoadResult; }
#endif
// clang-format on

namespace Puv {

template <typename T0, typename T1>
class Loader : public ::Puv::internal::LoaderBase {
public:
    // Loader inner types define
    using BetaCallback = ::std::function<void(T0 const&, ::Puv::Logger&)>;

#if !defined(LL_PLAT_A)
    using BetaType = T0;
#endif

    using Callback = ::std::function<void(T0 const&, ::Puv::Logger&)>;

#if !defined(LL_PLAT_A)
    using ResultType = T0;

    using VariantResult = ::std::variant<::Puv::LoadResult<T0>, ::Puv::LoadResult<T0>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk731511;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk2353b4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Loader();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Loader& operator=(Loader const&);

    Loader();

    Loader(Loader const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Puv
