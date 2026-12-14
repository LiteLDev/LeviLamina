#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/textobject/ITextObject.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
struct ResolveData;
// clang-format on

class TextObjectScore : public ::ITextObject {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc3f10e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnked4671;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string asString() const /*override*/;

    virtual ::Json::Value asJsonValue() const /*override*/;

    virtual ::Json::Value resolve(::ResolveData const& resolveData) const /*override*/;

    virtual ~TextObjectScore() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TextObjectScore(::std::string name, ::std::string objective);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TextObjectScore(::std::string name, ::std::string objective);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextObjectScore& operator=(TextObjectScore const&);
    TextObjectScore();
    TextObjectScore(TextObjectScore const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& RAW_TEXT_SCORE_KEY();

    MCNAPI static ::std::string const& RAW_TEXT_SCORE_NAME_KEY();

    MCNAPI static ::std::string const& RAW_TEXT_SCORE_OBJECTIVE_KEY();

#if defined(LL_PLAT_A)
    MCNAPI static ::std::string const& RAW_TEXT_SCORE_STAR();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name, ::std::string objective);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string $asString() const;

    MCNAPI ::Json::Value $asJsonValue() const;

    MCNAPI ::Json::Value $resolve(::ResolveData const& resolveData) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
