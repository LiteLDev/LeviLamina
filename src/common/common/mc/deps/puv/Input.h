#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/puv/InputFormat.h"

// auto generated forward declare list
// clang-format off
class SemVersion;
namespace Json { class Value; }
namespace Puv { class Logger; }
namespace cereal { class DynamicValue; }
// clang-format on

namespace Puv {

class Input {
public:
    // Input inner types declare
    // clang-format off
    struct Data;
    // clang-format on

    // Input inner types define
#if !defined(LL_PLAT_A)
    using FormatTuple = ::std::tuple<
        ::std::string_view,
        ::std::string,
        ::Json::Value,
        ::rapidjson::GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>>,
        ::cereal::DynamicValue>;
#endif

    struct Data {
    public:
        // member variables
        // NOLINTBEGIN
        ::Puv::InputFormat mFormat;
        void const*        mPtr;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ::std::string_view toBinary() const;

        MCNAPI ::cereal::DynamicValue const& toDynamicValue() const;

        MCNAPI ::Json::Value const& toJsonCpp() const;

        MCNAPI ::std::string const& toJsonString() const;

        MCNAPI ::rapidjson::
            GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const&
            toRapidjson() const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Data(::Puv::InputFormat, void const*);

        Data(::Puv::Input::Data const&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Data& operator=(Data const&);
        Data();
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Input() = default;

    virtual ::SemVersion version() const = 0;

    virtual ::Puv::Input::Data data() const = 0;

    virtual ::Puv::Logger const& getErrors() const;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Puv::Logger const& $getErrors() const;
    // NOLINTEND
};

} // namespace Puv
