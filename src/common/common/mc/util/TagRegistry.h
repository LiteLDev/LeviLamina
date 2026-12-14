#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct LevelTagIDType;
struct LevelTagSetIDType;
template <typename T0> struct IDType;
// clang-format on

template <typename T0, typename T1>
class TagRegistry {};

template <>
class TagRegistry<::IDType<::LevelTagIDType>, ::IDType<::LevelTagSetIDType>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkde0b3c;
    ::ll::UntypedStorage<8, 24>                    mUnkb160ff;
    ::ll::UntypedStorage<8, 24>                    mUnk6432d6;
    ::ll::UntypedStorage<8, 16>                    mUnkaf4922;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~TagRegistry();
#endif

    MCNAPI ::IDType<::LevelTagIDType> acquireTag(::std::string const& tag);

#if !defined(LL_PLAT_A)
    MCNAPI ::IDType<::LevelTagSetIDType>
    addTagToSet(::IDType<::LevelTagIDType> tagID, ::IDType<::LevelTagSetIDType>& tagSetID);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::IDType<::LevelTagSetIDType>
    addTagToSet(::IDType<::LevelTagIDType> const tagID, ::IDType<::LevelTagSetIDType>& tagSetID);
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::vector<::std::string> const getTagsInSet(
        ::IDType<::LevelTagSetIDType> tagSetID
    ) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::IDType<::LevelTagSetIDType>
    removeTagFromSet(::IDType<::LevelTagIDType> tagID, ::IDType<::LevelTagSetIDType>& tagSetID);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::IDType<::LevelTagSetIDType>
    removeTagFromSet(::IDType<::LevelTagIDType> const tagID, ::IDType<::LevelTagSetIDType>& tagSetID);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::IDType<::LevelTagIDType> tryGetTagID(::std::string const& tag) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TagRegistry() = default;

#if !defined(LL_PLAT_A)
    ~TagRegistry() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TagRegistry& operator=(TagRegistry const&);
#endif

#if defined(LL_PLAT_A)
    TagRegistry& operator=(TagRegistry const&);
    TagRegistry(TagRegistry const&);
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
