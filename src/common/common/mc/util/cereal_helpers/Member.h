#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CerealHelpers {

struct Member {
public:
    // Member inner types define
    enum class Type : uchar {
        boolean            = 0,
        number             = 1,
        string             = 2,
        object             = 3,
        array              = 4,
        vec3               = 5,
        expression_node    = 6,
        int_range          = 7,
        item_descriptor    = 8,
        definition_trigger = 9,
        identifier_string  = 10,
        color255rgb        = 11,
        crafting_tags      = 12,
        brightness         = 13,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk6bd503;
    ::ll::UntypedStorage<1, 1>  mUnkf7e4f5;
    ::ll::UntypedStorage<1, 1>  mUnkebe7f3;
    ::ll::UntypedStorage<4, 8>  mUnk38c9be;
    ::ll::UntypedStorage<4, 8>  mUnkc81d8e;
    ::ll::UntypedStorage<8, 32> mUnk731dc1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Member(::std::string_view name, ::std::vector<::std::string> enumValues, bool required);

    MCNAPI Member(
        ::std::string_view            name,
        ::CerealHelpers::Member::Type type,
        bool                          required,
        ::std::optional<float>        min,
        ::std::optional<float>        max
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool check(
        ::rapidjson::GenericValue<
            ::rapidjson::UTF8<char>,
            ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& value
    ) const;
#endif

    MCNAPI bool doCheck(
        ::rapidjson::GenericValue<
            ::rapidjson::UTF8<char>,
            ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& value
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ~Member();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Member(::std::string_view name, ::std::vector<::std::string> enumValues, bool required);

    Member(
        ::std::string_view            name,
        ::CerealHelpers::Member::Type type,
        bool                          required,
        ::std::optional<float>        min,
        ::std::optional<float>        max
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Member& operator=(Member const&);
    Member();
#endif

#if defined(LL_PLAT_A)
    Member& operator=(Member const&);
    Member();
    Member(Member const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view name, ::std::vector<::std::string> enumValues, bool required);

    MCNAPI void* $constructor(
        ::std::string_view            name,
        ::CerealHelpers::Member::Type type,
        bool                          required,
        ::std::optional<float>        min,
        ::std::optional<float>        max
    );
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

} // namespace CerealHelpers
