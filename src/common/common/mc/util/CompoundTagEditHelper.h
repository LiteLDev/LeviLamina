#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class CompoundTag;
#endif
class Tag;
// clang-format on

class CompoundTagEditHelper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                      mUnk909d1a;
    ::ll::UntypedStorage<8, 40>                     mUnka6c53c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(112, 88)> mUnk81076c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~CompoundTagEditHelper();

#if defined(LL_PLAT_A)
    MCNAPI ::CompoundTag const* getParent() const;

    MCNAPI void pushChild(::std::string const& tagName);
#endif

    MCNAPI void replaceWith(::std::string const& newTagName, ::std::unique_ptr<::Tag> newTag);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CompoundTagEditHelper(::Tag&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CompoundTagEditHelper& operator=(CompoundTagEditHelper const&);
    CompoundTagEditHelper();
    CompoundTagEditHelper(CompoundTagEditHelper const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
