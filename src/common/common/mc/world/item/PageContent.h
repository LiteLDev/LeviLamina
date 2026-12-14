#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
// clang-format on

struct PageContent {
public:
    // PageContent inner types define
    enum class PageType : uchar {
        Text  = 0,
        Photo = 1,
        Count = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                  mText;
    ::std::optional<::std::string> mFilteredText;
    ::std::optional<::std::string> mParsedFilteredText;
    ::std::string                  mParsedText;
    ::std::string                  mPhotoName;
    ::std::optional<::std::string> mFilteredPhotoName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) PageContent(::std::string nText, ::std::optional<::std::string> nFilteredText);

    MCNAPI PageContent(::PageContent const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PageContent();

    MCNAPI ::std::unique_ptr<::CompoundTag> createTag() const;

#if defined(LL_PLAT_A)
    MCNAPI ::PageContent::PageType getType() const;
#endif

    MCNAPI ::PageContent& operator=(::PageContent const&);

#if !defined(LL_PLAT_S)
    MCNAPI ::PageContent& operator=(::PageContent&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PageContent() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::PageContent read(::CompoundTag const& tag);

    MCNAPI static void write(::PageContent const& page, ::CompoundTag& tag);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::PageContent const& BLANK_PAGE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::string nText, ::std::optional<::std::string> nFilteredText);

    MCNAPI void* $constructor(::PageContent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
