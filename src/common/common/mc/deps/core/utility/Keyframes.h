#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core {

template <typename T0, typename T1>
struct Keyframes {};

template <>
struct Keyframes<float, float> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkd2a0d0;
    ::ll::UntypedStorage<4, 4>  mUnk424c62;
    ::ll::UntypedStorage<4, 4>  mUnk585669;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI Keyframes(::std::vector<::std::pair<float, float>> keyframes, float minKey, float maxKey);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~Keyframes();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Keyframes() = default;

#if !defined(LL_PLAT_C)
    Keyframes(::std::vector<::std::pair<float, float>> keyframes, float minKey, float maxKey);
#endif

    Keyframes(::Core::Keyframes<float, float> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Keyframes& operator=(Keyframes const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::std::vector<::std::pair<float, float>> keyframes, float minKey, float maxKey);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Core
