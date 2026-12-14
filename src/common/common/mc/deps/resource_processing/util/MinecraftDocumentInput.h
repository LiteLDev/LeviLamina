#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/puv/Input.h"

// auto generated forward declare list
// clang-format off
class SemVersion;
namespace Puv { class Logger; }
// clang-format on

namespace Bedrock::Resources {

class MinecraftDocumentInput : public ::Puv::Input {
public:
    // MinecraftDocumentInput inner types declare
    // clang-format off
    struct Binary;
    struct NoPayloadCheck;
    // clang-format on

    // MinecraftDocumentInput inner types define
#if !defined(LL_PLAT_A)
    using JsonString = ::std::string;

    using ParsedJson = ::rapidjson::GenericDocument<
        ::rapidjson::UTF8<char>,
        ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>,
        ::rapidjson::CrtAllocator>;
#endif

    struct Binary {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8d59aa;
        ::ll::UntypedStorage<8, 16>                    mUnk293dbb;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Binary& operator=(Binary const&);
        Binary();
#endif
        // NOLINTEND
    };

    struct NoPayloadCheck {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                      mUnk91e552;
    ::ll::UntypedStorage<8, 24>                      mUnk5d07e1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkfa9cab;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 112)> mUnk7f68f5;
    ::ll::UntypedStorage<8, 80>                      mUnk490c97;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::SemVersion version() const /*override*/;

    virtual ::Puv::Input::Data data() const /*override*/;

    virtual ::Puv::Logger const& getErrors() const /*override*/;

    virtual ~MinecraftDocumentInput() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    MinecraftDocumentInput(::std::string_view payloadKey, ::SemVersion const& minModernVersion, ::std::string data);

#if !defined(LL_PLAT_A)
    MCNAPI MinecraftDocumentInput(
        ::std::string_view payloadKey,
        ::SemVersion       minModernVersion,
        ::SemVersion       formatVersion,
        ::rapidjson::GenericDocument<
            ::rapidjson::UTF8<char>,
            ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>,
            ::rapidjson::CrtAllocator> payload
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI MinecraftDocumentInput(
        ::std::string_view const payloadKey,
        ::SemVersion             minModernVersion,
        ::SemVersion             formatVersion,
        ::rapidjson::GenericDocument<
            ::rapidjson::UTF8<char>,
            ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>,
            ::rapidjson::CrtAllocator> payload
    );
#endif

    MCNAPI MinecraftDocumentInput(
        ::Bedrock::Resources::MinecraftDocumentInput::NoPayloadCheck,
        ::SemVersion const& minModernVersion,
        ::std::string       data
    );

    MCNAPI void checkPayloadKey(::std::string_view payloadKey);

    MCNAPI void init(::std::string_view payloadKey, ::SemVersion const& minModernVersion, ::std::string data);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& payloadMemberName() const;

    MCNAPI MinecraftDocumentInput(::Bedrock::Resources::MinecraftDocumentInput&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftDocumentInput& operator=(MinecraftDocumentInput const&);
    MinecraftDocumentInput();
    MinecraftDocumentInput(MinecraftDocumentInput const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string_view payloadKey, ::SemVersion const& minModernVersion, ::std::string data);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string_view payloadKey,
        ::SemVersion       minModernVersion,
        ::SemVersion       formatVersion,
        ::rapidjson::GenericDocument<
            ::rapidjson::UTF8<char>,
            ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>,
            ::rapidjson::CrtAllocator> payload
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string_view const payloadKey,
        ::SemVersion             minModernVersion,
        ::SemVersion             formatVersion,
        ::rapidjson::GenericDocument<
            ::rapidjson::UTF8<char>,
            ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>,
            ::rapidjson::CrtAllocator> payload
    );
#endif

    MCNAPI void* $constructor(
        ::Bedrock::Resources::MinecraftDocumentInput::NoPayloadCheck,
        ::SemVersion const& minModernVersion,
        ::std::string       data
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::Resources::MinecraftDocumentInput&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::SemVersion $version() const;

    MCNAPI ::Puv::Input::Data $data() const;

    MCNAPI ::Puv::Logger const& $getErrors() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Bedrock::Resources
