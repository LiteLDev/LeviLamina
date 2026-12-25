#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/resources/SubpackInfoCollection.h"

// auto generated forward declare list
// clang-format off
class PackManifest;
class PackSettingsFactory;
// clang-format on

struct PackSettingsInfo {
public:
    // PackSettingsInfo inner types define
    using PackSettingsFinishedCallback = ::std::function<void(::PackSettingsInfo const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::PackManifest>                  mPackManifest;
    ::std::optional<::std::string>                     mWorldId;
    ::std::optional<::Core::PathBuffer<::std::string>> mWorldPath;
    ::PackSettingsFactory*                             mPackSettingFactory;
    ::SubpackInfoCollection                            mSubpackInfoCollection;
    int                                                mSubpackIndex;
    ::std::function<void(::PackSettingsInfo const&)>   mCallback;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PackSettingsInfo(
        ::std::unique_ptr<::PackManifest>                       packManifest,
        ::std::optional<::std::string>                          worldId,
        ::std::optional<::Core::PathBuffer<::std::string>>      worldPath,
        ::PackSettingsFactory*                                  packSettingsFactory,
        ::SubpackInfoCollection const&                          subpackInfo,
        int                                                     subpackIndex,
        ::std::function<void(::PackSettingsInfo const&)> const& callback
    );

    MCNAPI ~PackSettingsInfo();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackSettingsInfo(::PackSettingsInfo const&) = default;

    PackSettingsInfo(::PackSettingsInfo&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackSettingsInfo& operator=(PackSettingsInfo const&);
    PackSettingsInfo();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unique_ptr<::PackManifest>                       packManifest,
        ::std::optional<::std::string>                          worldId,
        ::std::optional<::Core::PathBuffer<::std::string>>      worldPath,
        ::PackSettingsFactory*                                  packSettingsFactory,
        ::SubpackInfoCollection const&                          subpackInfo,
        int                                                     subpackIndex,
        ::std::function<void(::PackSettingsInfo const&)> const& callback
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
