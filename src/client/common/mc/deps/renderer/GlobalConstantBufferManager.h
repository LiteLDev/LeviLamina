#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/Singleton.h"

// auto generated forward declare list
// clang-format off
namespace mce { class ConstantBufferContainer; }
// clang-format on

namespace mce {

class GlobalConstantBufferManager : public ::mce::Singleton<::mce::GlobalConstantBufferManager> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::mce::ConstantBufferContainer> mConstantBufferContainers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GlobalConstantBufferManager();

    MCNAPI ~GlobalConstantBufferManager();

    MCNAPI ::mce::ConstantBufferContainer& findConstantBufferContainer(::std::string const& constantBufferName);

    MCNAPI void setDirty();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    GlobalConstantBufferManager() = default;

    ~GlobalConstantBufferManager() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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

} // namespace mce
