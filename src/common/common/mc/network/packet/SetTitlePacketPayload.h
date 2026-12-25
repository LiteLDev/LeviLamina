#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ResolvedTextObject;
// clang-format on

struct SetTitlePacketPayload {
public:
    // SetTitlePacketPayload inner types define
    enum class TitleType : int {
        Clear               = 0,
        Reset               = 1,
        Title               = 2,
        Subtitle            = 3,
        Actionbar           = 4,
        Times               = 5,
        TitleTextObject     = 6,
        SubtitleTextObject  = 7,
        ActionbarTextObject = 8,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SetTitlePacketPayload::TitleType mType;
    ::std::string                      mTitleText;
    ::std::string                      mFilteredTitleText;
    int                                mFadeInTime;
    int                                mStayTime;
    int                                mFadeOutTime;
    ::std::string                      mXuid;
    ::std::string                      mPlatformOnlineId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SetTitlePacketPayload();

    MCNAPI explicit SetTitlePacketPayload(::SetTitlePacketPayload::TitleType type);

    MCNAPI
    SetTitlePacketPayload(::SetTitlePacketPayload::TitleType type, ::ResolvedTextObject const& resolvedTextObject);
#endif

#if !defined(LL_PLAT_A)
    MCAPI SetTitlePacketPayload(
        ::SetTitlePacketPayload::TitleType type,
        ::std::string const&               titleText,
        ::std::optional<::std::string>     filteredTitleText
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI SetTitlePacketPayload(
        ::SetTitlePacketPayload::TitleType   type,
        ::std::string const&                 titleText,
        ::std::optional<::std::string> const filteredTitleText
    );

    MCNAPI SetTitlePacketPayload(int fadeInTime, int stayTime, int fadeOutTime);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) SetTitlePacketPayload(::SetTitlePacketPayload const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~SetTitlePacketPayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::SetTitlePacketPayload& operator=(::SetTitlePacketPayload const&);

    MCNAPI ::SetTitlePacketPayload& operator=(::SetTitlePacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SetTitlePacketPayload() = default;

    explicit SetTitlePacketPayload(::SetTitlePacketPayload::TitleType type);

    SetTitlePacketPayload(::SetTitlePacketPayload::TitleType type, ::ResolvedTextObject const& resolvedTextObject);

    SetTitlePacketPayload(int fadeInTime, int stayTime, int fadeOutTime);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    SetTitlePacketPayload& operator=(SetTitlePacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::SetTitlePacketPayload::TitleType type);

    MCNAPI void* $constructor(::SetTitlePacketPayload::TitleType type, ::ResolvedTextObject const& resolvedTextObject);
#endif

#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(
        ::SetTitlePacketPayload::TitleType type,
        ::std::string const&               titleText,
        ::std::optional<::std::string>     filteredTitleText
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::SetTitlePacketPayload::TitleType   type,
        ::std::string const&                 titleText,
        ::std::optional<::std::string> const filteredTitleText
    );

    MCNAPI void* $constructor(int fadeInTime, int stayTime, int fadeOutTime);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::SetTitlePacketPayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
