#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct BiomeTagIDType;
struct BiomeTagSetIDType;
struct LevelTagIDType;
struct LevelTagSetIDType;
template <typename T0> struct IDType;
// clang-format on

template <typename T0, typename T1>
class TagRegistry {};

template <>
class TagRegistry<::IDType<::BiomeTagIDType>, ::IDType<::BiomeTagSetIDType>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk1ae405;
    ::ll::UntypedStorage<8, 24>                    mUnkea462e;
    ::ll::UntypedStorage<8, 24>                    mUnkf7f901;
    ::ll::UntypedStorage<8, 16>                    mUnk271491;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TagRegistry();

    MCNAPI ~TagRegistry();

    MCNAPI ::IDType<::BiomeTagIDType> acquireTag(::std::string const& tag);

#if !defined(LL_PLAT_A)
    MCNAPI ::IDType<::BiomeTagSetIDType>
    addTagToSet(::IDType<::BiomeTagIDType> tagID, ::IDType<::BiomeTagSetIDType>& tagSetID);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::IDType<::BiomeTagSetIDType>
    addTagToSet(::IDType<::BiomeTagIDType> const tagID, ::IDType<::BiomeTagSetIDType>& tagSetID);
#endif

    MCNAPI ::IDType<::BiomeTagSetIDType> getTagSetID(::std::vector<::IDType<::BiomeTagIDType>> const& tagCollection);

    MCNAPI ::std::vector<::std::string> const getTagsInSet(::IDType<::BiomeTagSetIDType> tagSetID) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::IDType<::BiomeTagIDType> tryGetTagID(::std::string const& tag) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TagRegistry& operator=(TagRegistry const&);
    TagRegistry(TagRegistry const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class TagRegistry<::IDType<::LevelTagIDType>, ::IDType<::LevelTagSetIDType>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk1ae405;
    ::ll::UntypedStorage<8, 24>                    mUnkea462e;
    ::ll::UntypedStorage<8, 24>                    mUnkf7f901;
    ::ll::UntypedStorage<8, 16>                    mUnk271491;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TagRegistry();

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
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TagRegistry& operator=(TagRegistry const&);
    TagRegistry(TagRegistry const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
