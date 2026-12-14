#pragma once

#include "mc/_HeaderOutputPredefine.h"

class FilePickerSettings {
public:
    // FilePickerSettings inner types declare
    // clang-format off
    struct FileDescription;
    // clang-format on

    // FilePickerSettings inner types define
    enum class PickerType : int {
        Invalid = 0,
        Open    = 1,
        Save    = 2,
    };

    struct FileDescription {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc131a9;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5d4fe1;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~FileDescription();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        FileDescription& operator=(FileDescription const&);
        FileDescription();
#endif

#if defined(LL_PLAT_A)
        FileDescription& operator=(FileDescription const&);
        FileDescription();
        FileDescription(FileDescription const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk7edfe8;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk27d937;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk93b021;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk1ae1fb;
    ::ll::UntypedStorage<8, 24>                                       mUnk1bf40a;
    ::ll::UntypedStorage<8, 8>                                        mUnk77f166;
    ::ll::UntypedStorage<4, 4>                                        mUnkb02a3b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkdcbc80;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk1b4999;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk844af2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FilePickerSettings();
#endif

    MCNAPI void addFileDescription(::std::string const& extension, ::std::string const& name, bool isDefaultExtension);

#if defined(LL_PLAT_A)
    MCNAPI ::FilePickerSettings::FileDescription const& getDefaultFileDescription() const;

    MCNAPI ::std::string const& getDefaultFileName() const;

    MCNAPI ::FilePickerSettings::PickerType getPickerType() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setDefaultFileName(::std::string fileName);
#endif

    MCNAPI void setPickerTitle(::std::string FilePickerTitle);

#if defined(LL_PLAT_A)
    MCNAPI void setPickerType(::FilePickerSettings::PickerType PickerType);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~FilePickerSettings();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FilePickerSettings() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    FilePickerSettings& operator=(FilePickerSettings const&);
#endif

#if !defined(LL_PLAT_S)
    FilePickerSettings& operator=(FilePickerSettings const&);
    FilePickerSettings(FilePickerSettings const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
