#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct EducationMetadata {
public:
    // EducationMetadata inner types define
    enum class ContentType : uint {
        Invalid        = 0,
        WorldLesson    = 1,
        NonWorldLesson = 2,
        Count          = 3,
    };

    enum class UserType : uint {
        Unknown           = 0,
        StudentAndTeacher = 1,
        Teacher           = 2,
        Count             = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk6c8a33;
    ::ll::UntypedStorage<4, 4>                     mUnk6afe0b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke58ac4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk222988;
    ::ll::UntypedStorage<8, 24>                    mUnkc71bc9;
    ::ll::UntypedStorage<8, 24>                    mUnke2fbae;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk42bf0e;
    ::ll::UntypedStorage<4, 4>                     mUnkb8c7c6;
    ::ll::UntypedStorage<4, 4>                     mUnkc0111f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EducationMetadata();
#endif

    MCNAPI EducationMetadata(::EducationMetadata const& other);

    MCNAPI ~EducationMetadata();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EducationMetadata() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EducationMetadata& operator=(EducationMetadata const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::unordered_map<::std::string, ::EducationMetadata::ContentType> const& STRING_TO_CONTENT_TYPE();

    MCNAPI static ::std::unordered_map<::std::string, ::EducationMetadata::UserType> const& STRING_TO_USER_TYPE();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::EducationMetadata const& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
