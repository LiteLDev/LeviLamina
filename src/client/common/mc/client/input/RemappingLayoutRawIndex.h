#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Keymapping;
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
struct DuplicateKey;
// clang-format on

class RemappingLayoutRawIndex {
public:
    // RemappingLayoutRawIndex inner types define
#if defined(LL_PLAT_C)
    using RefreshKeymappingPublisher =
        ::Bedrock::PubSub::Publisher<void(::std::optional<uint64>), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Keymapping>& mKeymappings;
    ::std::vector<::Keymapping>& mDefaultMappings;
    ::std::shared_ptr<
        ::Bedrock::PubSub::Publisher<void(::std::optional<uint64>), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>>
        mRefreshKeymappingsPublisher;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void defaultKeyAtIndex(uint64 index);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::vector<::DuplicateKey> generateIndicesOfDuplicates() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Keymapping const& getKeymappingByIndex(uint64 index) const;

    MCNAPI uint64 getNumKeymappings() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool isKeymappingDefault(uint64 index) const;

    MCNAPI void unassignDuplicateKeys(uint64 index);

#if defined(LL_PLAT_A)
    MCNAPI void unassignKeyAtIndex(uint64 index);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RemappingLayoutRawIndex(
        ::std::vector<::Keymapping>&,
        ::std::vector<::Keymapping>&,
        ::std::shared_ptr<
            ::Bedrock::PubSub::
                Publisher<void(::std::optional<uint64>), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>>&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RemappingLayoutRawIndex& operator=(RemappingLayoutRawIndex const&);
    RemappingLayoutRawIndex();
    // NOLINTEND
};
