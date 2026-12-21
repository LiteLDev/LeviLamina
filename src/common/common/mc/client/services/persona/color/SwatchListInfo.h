#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace persona::color { class SwatchList; }
#if !defined(LL_PLAT_S)
namespace persona::color { struct Swatch; }
#endif
// clang-format on

namespace persona::color {

class SwatchListInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk2246ce;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka26f15;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SwatchListInfo();

    MCNAPI ::std::string const& getName() const;

    MCNAPI bool isValidIndex(uint64 const index) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::persona::color::Swatch const& operator[](uint64 index) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::persona::color::Swatch const& operator[](uint64 const index) const;

    MCNAPI uint64 size() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~SwatchListInfo();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SwatchListInfo() = default;
#endif

    SwatchListInfo(::Bedrock::NonOwnerPointer<::persona::color::SwatchList const>&&, ::std::string&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    SwatchListInfo& operator=(SwatchListInfo const&);
#endif

#if !defined(LL_PLAT_S)
    SwatchListInfo& operator=(SwatchListInfo const&);
    SwatchListInfo(SwatchListInfo const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace persona::color
