#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

namespace Bedrock {

class DynamicLibrary : public ::std::enable_shared_from_this<::Bedrock::DynamicLibrary> {
public:
    // DynamicLibrary inner types declare
    // clang-format off
    class Impl;
    // clang-format on

    // DynamicLibrary inner types define
    class Impl {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~Impl() = default;

        virtual ::Bedrock::Result<void*> loadLibrary(::std::string const&) = 0;

        virtual ::Bedrock::Result<void*> loadFunction(void*, char const*) = 0;

        virtual ::Bedrock::Result<void> freeLibrary(void*) = 0;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkf14898;
    ::ll::UntypedStorage<8, 8>                     mUnk83ce55;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd36c0e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DynamicLibrary(::std::unique_ptr<::Bedrock::DynamicLibrary::Impl>, void*, ::std::string);

    ~DynamicLibrary() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DynamicLibrary& operator=(DynamicLibrary const&);
    DynamicLibrary();
    // NOLINTEND
};

} // namespace Bedrock
