#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace astc_codec { class Footprint; }
namespace astc_codec { class PhysicalASTCBlock; }
namespace astc_codec::base { template <typename T0> class Optional; }
#endif
// clang-format on

namespace astc_codec {

class ASTCFile {
public:
    // ASTCFile inner types declare
    // clang-format off
    struct Header;
    // clang-format on

    // ASTCFile inner types define
    struct Header {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkb81dd1;
        ::ll::UntypedStorage<8, 8> mUnkb93ade;
        ::ll::UntypedStorage<8, 8> mUnkff9f21;
        ::ll::UntypedStorage<8, 8> mUnk6261f6;
        ::ll::UntypedStorage<8, 8> mUnk89858c;
        ::ll::UntypedStorage<8, 8> mUnk4270de;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Header(uint64, uint64, uint64, uint64, uint64, uint64);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Header& operator=(Header const&);
        Header();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48>                    mUnk3608bd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8874d5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ASTCFile(::astc_codec::ASTCFile::Header&& header, ::std::string&& blocks);

    MCNAPI ::astc_codec::PhysicalASTCBlock GetBlock(uint64 block_idx) const;

    MCNAPI ::astc_codec::base::Optional<::astc_codec::Footprint> GetFootprint() const;

    MCNAPI ::std::string GetFootprintString() const;

    MCNAPI ::std::string const& GetRawBlockData() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ASTCFile(::astc_codec::ASTCFile::Header&& header, ::std::string&& blocks);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ASTCFile& operator=(ASTCFile const&);
    ASTCFile();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::astc_codec::ASTCFile> LoadFile(::std::string const& path, ::std::string* error);

    MCNAPI static ::std::unique_ptr<::astc_codec::ASTCFile>
    LoadFromMemory(char const* data, uint64 length, ::std::string* error);

    MCNAPI static ::astc_codec::base::Optional<::astc_codec::ASTCFile::Header> ParseHeader(char const* header);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::astc_codec::ASTCFile::Header&& header, ::std::string&& blocks);
#endif
    // NOLINTEND
};

} // namespace astc_codec
