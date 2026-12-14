#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class ListTag;
// clang-format on

class CloudSaveLevelInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mDriveItemId;
    ::std::string mCTag;
    ::std::string mUserId;
    ::std::string mFileName;
    bool          mNeedsUpload;
    ::std::string mLastUpdated;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CloudSaveLevelInfo();
#endif

    MCNAPI CloudSaveLevelInfo(::CloudSaveLevelInfo const&);

#if defined(LL_PLAT_C)
    MCNAPI explicit CloudSaveLevelInfo(::CompoundTag const& tag);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI CloudSaveLevelInfo(
        ::std::string driveItemId,
        ::std::string cTag,
        ::std::string userId,
        ::std::string filename,
        ::std::string lastUpdated,
        bool          needsUpload
    );
#endif

    MCNAPI ~CloudSaveLevelInfo();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& cTag() const;

    MCNAPI ::std::string const& fileName() const;

    MCNAPI bool const hasInfo() const;

    MCNAPI ::std::string const& lastUpdated() const;

    MCNAPI bool const& needsUpload() const;

    MCNAPI bool operator!=(::CloudSaveLevelInfo const& other) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::CloudSaveLevelInfo& operator=(::CloudSaveLevelInfo const&);

    MCNAPI ::CloudSaveLevelInfo& operator=(::CloudSaveLevelInfo&&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool operator==(::CloudSaveLevelInfo const& other) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void serialize(::CompoundTag& tag) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setCloudFileName(::std::string const& fileName);

    MCNAPI void setNeedsUpload(bool const& needsUpload);

    MCNAPI ::std::string const& userId() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CloudSaveLevelInfo() = default;
#endif

#if !defined(LL_PLAT_C)
    explicit CloudSaveLevelInfo(::CompoundTag const& tag);
#endif

    explicit CloudSaveLevelInfo(::ListTag const&);

#if defined(LL_PLAT_S)
    CloudSaveLevelInfo(
        ::std::string driveItemId,
        ::std::string cTag,
        ::std::string userId,
        ::std::string filename,
        ::std::string lastUpdated,
        bool          needsUpload
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    CloudSaveLevelInfo& operator=(CloudSaveLevelInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::CloudSaveLevelInfo const&);

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::CompoundTag const& tag);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::std::string driveItemId,
        ::std::string cTag,
        ::std::string userId,
        ::std::string filename,
        ::std::string lastUpdated,
        bool          needsUpload
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
