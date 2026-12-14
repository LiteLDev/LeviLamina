#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/ContentIdentity.h"
#include "mc/platform/UUID.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Skin;
#endif
// clang-format on

class SkinHandle {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID       mPackId;
    ::ContentIdentity mContentIdentity;
    int               mSkinIndex;
    ::std::string     mSkinName;
    ::std::string     mCapeId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI SkinHandle(::SkinHandle const&);
#endif

    MCNAPI SkinHandle(::mce::UUID const& packId, ::std::string const& skinName);

#if defined(LL_PLAT_A)
    MCNAPI SkinHandle(::mce::UUID const& packId, int skinIndex);
#endif

    MCNAPI SkinHandle(::mce::UUID const& packId, int skinIndex, ::std::string const& skinName);

#if defined(LL_PLAT_A)
    MCNAPI SkinHandle(::std::string const& serializedSkinName, bool const reportFailure);
#endif

    MCNAPI ~SkinHandle();

#if defined(LL_PLAT_A)
    MCNAPI ::ContentIdentity const& getContentIdentity() const;

    MCNAPI int getSkinIndex() const;

    MCNAPI ::std::string const& getSkinName() const;

    MCNAPI bool hasValidSkinIndex() const;

    MCNAPI void initialize(::Skin const* skin);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void initializeFromSerializedSkinName(::std::string const& serializedSkinName, bool reportFailure);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void initializeFromSerializedSkinName(::std::string const& serializedSkinName, bool const reportFailure);

    MCNAPI void invalidate();

    MCNAPI bool isClassicPersonaSkin() const;

    MCNAPI bool isPersonaSkin() const;

    MCNAPI bool operator!=(::SkinHandle const& rhs) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::SkinHandle& operator=(::SkinHandle&&);
#endif

    MCNAPI bool operator==(::SkinHandle const& rhs) const;

    MCNAPI ::std::string serialize() const;

#if defined(LL_PLAT_A)
    MCNAPI bool valid() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SkinHandle() = default;

#if defined(LL_PLAT_C)
    SkinHandle(::mce::UUID const& packId, int skinIndex);

    SkinHandle(::std::string const& serializedSkinName, bool const reportFailure);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SkinHandle& operator=(SkinHandle const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::SkinHandle const& getInvalid();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::SkinHandle const&);
#endif

    MCNAPI void* $constructor(::mce::UUID const& packId, ::std::string const& skinName);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::mce::UUID const& packId, int skinIndex);
#endif

    MCNAPI void* $constructor(::mce::UUID const& packId, int skinIndex, ::std::string const& skinName);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& serializedSkinName, bool const reportFailure);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
