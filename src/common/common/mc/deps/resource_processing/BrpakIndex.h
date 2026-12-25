#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/function_ref.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Resources { struct BrpakIndexEntry; }
namespace Core { class File; }
namespace Core { class PathView; }
// clang-format on

namespace Bedrock::Resources {

class BrpakIndex {
public:
    // BrpakIndex inner types declare
    // clang-format off
    struct CaseInsensitiveLess;
    // clang-format on

    // BrpakIndex inner types define
    using IndexMap = ::std::map<
        ::std::string,
        ::Bedrock::Resources::BrpakIndexEntry,
        ::Bedrock::Resources::BrpakIndex::CaseInsensitiveLess>;

    struct CaseInsensitiveLess {
    public:
        // CaseInsensitiveLess inner types define
#if !defined(LL_PLAT_A)
        using is_transparent = void;
#endif
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnka03b0d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3d0616;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BrpakIndex(
        ::std::map<
            ::std::string,
            ::Bedrock::Resources::BrpakIndexEntry,
            ::Bedrock::Resources::BrpakIndex::CaseInsensitiveLess> index,
        ::std::string                                              archivePath
    );
#endif

    MCNAPI ~BrpakIndex();

    MCNAPI ::Bedrock::Resources::BrpakIndexEntry const* findEntry(::std::string_view entryName) const;

#if defined(LL_PLAT_A)
    MCNAPI void forEachEntry(
        ::brstd::function_ref<void(::std::string const&, ::Bedrock::Resources::BrpakIndexEntry const&)> callback
    ) const;
#endif

    MCNAPI void forEachInPrefix(
        ::std::string_view                                                                              prefix,
        ::brstd::function_ref<void(::std::string const&, ::Bedrock::Resources::BrpakIndexEntry const&)> callback
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI uint64 getEntryCount() const;
#endif

    MCNAPI ::Bedrock::Result<void> readEntryData(
        ::Bedrock::Resources::BrpakIndexEntry const& entry,
        ::std::string&                               result,
        ::Core::File&                                fileHandle,
        bool                                         validateCrc
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BrpakIndex() = default;

    BrpakIndex(::Bedrock::Resources::BrpakIndex const&) = default;

    BrpakIndex(::Bedrock::Resources::BrpakIndex&&) = default;

#if defined(LL_PLAT_A)
    BrpakIndex(
        ::std::map<
            ::std::string,
            ::Bedrock::Resources::BrpakIndexEntry,
            ::Bedrock::Resources::BrpakIndex::CaseInsensitiveLess> index,
        ::std::string                                              archivePath
    );
#endif

    ::Bedrock::Resources::BrpakIndex& operator=(::Bedrock::Resources::BrpakIndex const&) = default;

    ::Bedrock::Resources::BrpakIndex& operator=(::Bedrock::Resources::BrpakIndex&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Bedrock::Result<::Bedrock::Resources::BrpakIndex> buildFromFile(::Core::PathView brpakPath);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::map<
            ::std::string,
            ::Bedrock::Resources::BrpakIndexEntry,
            ::Bedrock::Resources::BrpakIndex::CaseInsensitiveLess> index,
        ::std::string                                              archivePath
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::Resources
