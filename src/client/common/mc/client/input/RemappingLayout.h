#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/input/IconSize.h"
#include "mc/client/input/RemappingLayoutRawIndex.h"
#include "mc/deps/input/enums/RawInputType.h"

// auto generated forward declare list
// clang-format off
class Keymapping;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
struct DuplicateKey;
// clang-format on

class RemappingLayout {
public:
    // RemappingLayout inner types define
#if defined(LL_PLAT_C)
    using RefreshKeymappingPublisher =
        ::Bedrock::PubSub::Publisher<void(::std::optional<uint64>), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Keymapping> mKeymappings;
    ::std::vector<::Keymapping> mDefaultMappings;
    ::std::shared_ptr<
        ::Bedrock::PubSub::Publisher<void(::std::optional<uint64>), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>>
                              mRefreshKeymappingsPublisher;
    ::RemappingLayoutRawIndex mLayoutRawIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RemappingLayout();

    virtual void setMappingWithRawInput(::std::string const& action, int key, ::RawInputType type);

    virtual int getAdjustedKey(int key) const;

    virtual ::std::string getSaveString(::std::string const& action) const;

    virtual ::std::string getMappedKeyName(int key) const;

    virtual ::std::string getMappedKeyName(int key, bool checkUserConfiguredSwap) const;

    virtual ::std::string getMappedKeyName(::Keymapping const& keyMapping) const;

    virtual ::std::string getKeySpriteLocation(
        int        key,
        bool       checkUserConfiguredSwap,
        bool       checkPlatformButtonSwapping,
        ::IconSize iconSize
    ) const;

    virtual ::std::string getKeySpriteLocation(::Keymapping const& keyMapping) const;

    virtual int _rawKeyToKey(int rawInputKey, ::RawInputType rawInputType) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RemappingLayout();
#endif

    MCAPI void assignDefaultMapping(::std::vector<::Keymapping>&& newDefaultMapping);

#if defined(LL_PLAT_A)
    MCNAPI void clearAllInstancesOfKey(int keyVal, ::RawInputType type);
#endif

    MCNAPI void defaultKeyAtIndex(uint64 index);

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::vector<::DuplicateKey> generateIndicesOfDuplicates() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Keymapping const* getKeyMappingByRawInput(int rawKeyIndex, ::RawInputType rawKeyType) const;
#endif

    MCAPI ::Keymapping const& getKeymappingByAction(::std::string_view action) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Keymapping const& getKeymappingByIndex(uint64 index) const;

    MCNAPI uint64 getNumKeymappings() const;

    MCNAPI ::RemappingLayoutRawIndex& getRawLayout();

    MCNAPI ::RemappingLayoutRawIndex const& getRawLayout() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::RemappingLayout& operator=(::RemappingLayout const& other);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription
    registerRefreshKeymappingsListener(::std::function<void(::std::optional<uint64>)> callback);

    MCNAPI void resetToDefaultMapping();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void setMapping(::std::string_view action, ::std::vector<int> const& keys);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void unassignDuplicateKeys(uint64 index);

#if defined(LL_PLAT_A)
    MCNAPI void unassignKey(::DuplicateKey duplicateKey);
#endif

    MCNAPI void unassignKeyAtIndex(uint64 index);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RemappingLayout() = default;
#endif

    RemappingLayout(::RemappingLayout const&) = default;

#if defined(LL_PLAT_A)
    ::RemappingLayout& operator=(::RemappingLayout const& other) = default;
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
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $setMappingWithRawInput(::std::string const& action, int key, ::RawInputType type);

    MCNAPI int $getAdjustedKey(int key) const;

    MCNAPI ::std::string $getSaveString(::std::string const& action) const;

    MCNAPI ::std::string $getMappedKeyName(int key) const;

    MCNAPI ::std::string $getMappedKeyName(int key, bool checkUserConfiguredSwap) const;

    MCNAPI ::std::string $getMappedKeyName(::Keymapping const& keyMapping) const;

    MCNAPI ::std::string $getKeySpriteLocation(
        int        key,
        bool       checkUserConfiguredSwap,
        bool       checkPlatformButtonSwapping,
        ::IconSize iconSize
    ) const;

    MCNAPI ::std::string $getKeySpriteLocation(::Keymapping const& keyMapping) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
