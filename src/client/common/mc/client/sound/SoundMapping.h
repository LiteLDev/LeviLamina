#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/sound/EventToSoundListMap.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/platform/brstd/flat_map.h"
#include "mc/util/molang/ExpressionNode.h"

// auto generated forward declare list
// clang-format off
class ActorSoundIdentifier;
class LinkedAssetValidator;
class Random;
#if defined(LL_PLAT_A)
class ResourcePackManager;
#endif
namespace Json { class Value; }
struct ActorDefinitionIdentifier;
struct Sound;
// clang-format on

class SoundMapping {
public:
    // SoundMapping inner types declare
    // clang-format off
    struct BlockSounds;
    struct SoundVariantCompare;
    struct EntitySoundList;
    struct ActorInteractiveSounds;
    struct EntitySounds;
    // clang-format on

    // SoundMapping inner types define
    using EventSoundMap = ::std::unordered_map<::SharedTypes::Legacy::LevelSoundEvent, ::Sound>;

    using NamedSoundMap = ::std::unordered_map<::HashedString, ::Sound>;

    struct BlockSounds {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unordered_map<::SharedTypes::Legacy::LevelSoundEvent, ::Sound> mSounds;
        ::std::string                                                         mBaseBlock;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~BlockSounds();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct SoundVariantCompare {
    public:
        // SoundVariantCompare inner types define
#if defined(LL_PLAT_C)
        using is_transparent = void;
#endif
    };

    struct EntitySoundList {
    public:
        // member variables
        // NOLINTBEGIN
        ::EventToSoundListMap mBaseSounds;
        ::brstd::flat_map<
            ::HashedString,
            ::EventToSoundListMap,
            ::SoundMapping::SoundVariantCompare,
            ::std::vector<::HashedString>,
            ::std::vector<::EventToSoundListMap>>
                         mVariantSounds;
        ::ExpressionNode mVariantKey;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~EntitySoundList();

#if defined(LL_PLAT_C)
        MCNAPI ::SoundMapping::EntitySoundList& operator=(::SoundMapping::EntitySoundList&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        EntitySoundList& operator=(EntitySoundList const&);
        EntitySoundList();
        EntitySoundList(EntitySoundList const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct ActorInteractiveSounds {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unordered_map<::std::string, ::SoundMapping::BlockSounds>     mDefaultBlockSounds;
        ::std::unordered_map<::std::string, ::SoundMapping::EntitySoundList> mEntitySoundLists;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~ActorInteractiveSounds();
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

    struct EntitySounds {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unordered_map<::SharedTypes::Legacy::LevelSoundEvent, ::Sound> mBaseSounds;
        ::brstd::flat_map<
            ::HashedString,
            ::std::unordered_map<::SharedTypes::Legacy::LevelSoundEvent, ::Sound>,
            ::SoundMapping::SoundVariantCompare,
            ::std::vector<::HashedString>,
            ::std::vector<::std::unordered_map<::SharedTypes::Legacy::LevelSoundEvent, ::Sound>>>
                         mVariantSounds;
        ::ExpressionNode mVariantKey;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~EntitySounds();

        MCNAPI ::SoundMapping::EntitySounds& operator=(::SoundMapping::EntitySounds&&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        EntitySounds& operator=(EntitySounds const&);
        EntitySounds();
        EntitySounds(EntitySounds const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::SharedTypes::Legacy::LevelSoundEvent, ::Sound> mEventSounds;
    ::std::unordered_map<::HashedString, ::Sound>                         mNamedSounds;
    ::std::unordered_map<::std::string, ::SoundMapping::EntitySounds>     mEntitySounds;
    ::std::unordered_map<::std::string, ::SoundMapping::BlockSounds>      mBlockSounds;
    ::SoundMapping::ActorInteractiveSounds                                mEntityInteractiveSounds;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SoundMapping();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SoundMapping();
#endif

    MCNAPI ::Sound const& _getBlockSound(
        ::std::unordered_map<::std::string, ::SoundMapping::BlockSounds> const& blockSounds,
        ::SharedTypes::Legacy::LevelSoundEvent                                  eventType,
        ::std::string const&                                                    blockType
    ) const;

    MCNAPI void _loadSounds(::Json::Value const& json, ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator);

    MCNAPI bool canPlayEntitySound(
        ::SharedTypes::Legacy::LevelSoundEvent eventType,
        ::ActorDefinitionIdentifier const&     identifier
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Sound const&
    getBlockSound(::SharedTypes::Legacy::LevelSoundEvent eventType, ::std::string const& blockType) const;
#endif

    MCNAPI ::Sound const& getEntitySound(
        ::SharedTypes::Legacy::LevelSoundEvent eventType,
        ::ActorSoundIdentifier const&          actorSoundIdentifier
    ) const;

    MCNAPI ::Sound const& getEventSound(::SharedTypes::Legacy::LevelSoundEvent eventType) const;

    MCNAPI ::Sound const& getNamedSound(::HashedString const& name) const;

    MCNAPI ::Sound getSound(
        ::SharedTypes::Legacy::LevelSoundEvent eventType,
        ::ActorSoundIdentifier const&          actorSoundIdentifier,
        ::std::string const&                   blockType,
        ::Random&                              rand
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void
    init(::ResourcePackManager const& packManager, ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SoundMapping() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _loadBlockSounds(
        ::Json::Value const&                                              root,
        ::std::unordered_map<::std::string, ::SoundMapping::BlockSounds>& blockSoundList
    );

#if defined(LL_PLAT_C)
    MCNAPI static void _loadEntityInteractiveSounds(
        ::Json::Value const&                                                  root,
        ::std::unordered_map<::std::string, ::SoundMapping::BlockSounds>&     blockSounds,
        ::std::unordered_map<::std::string, ::SoundMapping::EntitySoundList>& entitySoundLists
    );
#endif

    MCNAPI static void _loadEventSounds(
        ::Json::Value const&                                                   root,
        ::std::unordered_map<::SharedTypes::Legacy::LevelSoundEvent, ::Sound>& eventSoundMap,
        bool                                                                   allowEmpty
    );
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
