#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class Font;
class FontRepository;
// clang-format on

class FontHandle : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::FontRepository> mFontRepository;
    ::std::shared_ptr<::Font>                    mDefaultFont;
    uint64                                       mFontId;
    bool                                         mIsDummyHandle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FontHandle() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FontHandle(::FontHandle defaultFont, ::std::string const& newFontAlias);

#if defined(LL_PLAT_C)
    MCNAPI FontHandle(
        ::std::shared_ptr<::Font>                       defaultFont,
        uint64                                          fontId,
        ::Bedrock::NotNullNonOwnerPtr<::FontRepository> fontRepository
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI FontHandle(
        ::std::shared_ptr<::Font>                       defaultFont,
        uint64 const                                    fontId,
        ::Bedrock::NotNullNonOwnerPtr<::FontRepository> fontRepository
    );

    MCNAPI ::Font& getFont() const;

    MCNAPI bool isLoaded() const;

    MCNAPI bool isValid() const;
#endif

    MCNAPI ::FontHandle& operator=(::FontHandle const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FontHandle() = default;

    explicit FontHandle(bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FontHandle(FontHandle const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::FontHandle& INVALID_FONT_HANDLE();

#if defined(LL_PLAT_C)
    MCNAPI static ::FontHandle& TEST_FONT_HANDLE();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::FontHandle defaultFont, ::std::string const& newFontAlias);

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::Font>                       defaultFont,
        uint64                                          fontId,
        ::Bedrock::NotNullNonOwnerPtr<::FontRepository> fontRepository
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::Font>                       defaultFont,
        uint64 const                                    fontId,
        ::Bedrock::NotNullNonOwnerPtr<::FontRepository> fontRepository
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
