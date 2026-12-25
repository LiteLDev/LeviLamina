#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/Keyframes.h"

namespace CerealHelpers {

template <typename T0, typename T1>
struct Keyframes {};

template <>
struct Keyframes<float, float> : public ::Core::Keyframes<float, float> {
public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI Keyframes(::std::vector<::std::pair<float, float>> keyframes, float minKey, float maxKey);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Keyframes() = default;

#if defined(LL_PLAT_S)
    Keyframes(::std::vector<::std::pair<float, float>> keyframes, float minKey, float maxKey);
#endif

    explicit Keyframes(::Core::Keyframes<float, float> const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::vector<::std::pair<float, float>> keyframes, float minKey, float maxKey);
#endif
    // NOLINTEND
};

} // namespace CerealHelpers
