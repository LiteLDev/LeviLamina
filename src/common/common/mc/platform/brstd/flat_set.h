#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/ParticleType.h"
#if !defined(LL_PLAT_A)
#include "mc/platform/brstd/associative_adapter.h"
#endif

// auto generated forward declare list
// clang-format off
class DBChunkStorage;
class Item;
namespace Bedrock { template <typename T0> class typeid_t; }
namespace Core { class Path; }
namespace Core { struct PathLessTransparent; }
#if !defined(LL_PLAT_A)
namespace brstd { struct no_mapped_container_t; }
namespace brstd { struct no_value_t; }
#endif
namespace cereal::internal { struct OverrideState; }
struct ActorUniqueID;
struct ServerSoundDefinitionPlayer;
// clang-format on

namespace brstd {

template <typename T0, typename T1, typename T2>
class flat_set {};

template <>
class flat_set<
    ::Bedrock::typeid_t<void>,
    ::std::less<::Bedrock::typeid_t<void>>,
    ::std::vector<::Bedrock::typeid_t<void>>> : public ::ll::UntypedStorage<8, 24> {
public:
    // flat_set<Bedrock::typeid_t<void>, std::less<Bedrock::typeid_t<void>>, std::vector<Bedrock::typeid_t<void>,
    // std::allocator<Bedrock::typeid_t<void>>>> inner types define
#if !defined(LL_PLAT_A)
    using base = ::brstd::associative_adapter<
        ::Bedrock::typeid_t<void>,
        ::brstd::no_value_t,
        ::std::less<::Bedrock::typeid_t<void>>,
        ::std::vector<::Bedrock::typeid_t<void>>,
        ::brstd::no_mapped_container_t>;

    using const_reference = ::Bedrock::typeid_t<void> const&;
#endif

    using container_type = ::std::vector<::Bedrock::typeid_t<void>>;

#if !defined(LL_PLAT_A)
    using key_compare = ::std::less<::Bedrock::typeid_t<void>>;

    using key_type = ::Bedrock::typeid_t<void>;

    using reference = ::Bedrock::typeid_t<void>&;

    using value_compare = ::std::less<::Bedrock::typeid_t<void>>;

    using value_type = ::Bedrock::typeid_t<void>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit flat_set(::std::vector<::Bedrock::typeid_t<void>>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    flat_set();
    // NOLINTEND
};

template <>
class flat_set<::Core::Path, ::Core::PathLessTransparent, ::std::vector<::Core::Path>>
: public ::ll::UntypedStorage<8, 24> {
public:
    // flat_set<Core::Path, Core::PathLessTransparent, std::vector<Core::Path, std::allocator<Core::Path>>> inner types
    // define
#if !defined(LL_PLAT_A)
    using base = ::brstd::associative_adapter<
        ::Core::Path,
        ::brstd::no_value_t,
        ::Core::PathLessTransparent,
        ::std::vector<::Core::Path>,
        ::brstd::no_mapped_container_t>;

    using const_reference = ::Core::Path const&;
#endif

    using container_type = ::std::vector<::Core::Path>;

#if !defined(LL_PLAT_A)
    using key_compare = ::Core::PathLessTransparent;

    using key_type = ::Core::Path;

    using reference = ::Core::Path&;

    using value_compare = ::Core::PathLessTransparent;

    using value_type = ::Core::Path;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit flat_set(::std::vector<::Core::Path>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    flat_set();
    // NOLINTEND
};

template <>
class flat_set<::DBChunkStorage*, ::std::less<::DBChunkStorage*>, ::std::vector<::DBChunkStorage*>>
: public ::ll::UntypedStorage<8, 24> {
public:
    // flat_set<DBChunkStorage*, std::less<DBChunkStorage*>, std::vector<DBChunkStorage*,
    // std::allocator<DBChunkStorage*>>> inner types define
#if !defined(LL_PLAT_A)
    using base = ::brstd::associative_adapter<
        ::DBChunkStorage*,
        ::brstd::no_value_t,
        ::std::less<::DBChunkStorage*>,
        ::std::vector<::DBChunkStorage*>,
        ::brstd::no_mapped_container_t>;

    using const_reference = ::DBChunkStorage* const&;
#endif

    using container_type = ::std::vector<::DBChunkStorage*>;

#if !defined(LL_PLAT_A)
    using key_compare = ::std::less<::DBChunkStorage*>;

    using key_type = ::DBChunkStorage*;

    using reference = ::DBChunkStorage*&;

    using value_compare = ::std::less<::DBChunkStorage*>;

    using value_type = ::DBChunkStorage*;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit flat_set(::std::vector<::DBChunkStorage*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    flat_set();
    // NOLINTEND
};

template <>
class flat_set<::Item const*, ::std::less<::Item const*>, ::std::vector<::Item const*>>
: public ::ll::UntypedStorage<8, 24> {
public:
    // flat_set<Item const*, std::less<Item const*>, std::vector<Item const*, std::allocator<Item const*>>> inner types
    // define
#if !defined(LL_PLAT_A)
    using base = ::brstd::associative_adapter<
        ::Item const*,
        ::brstd::no_value_t,
        ::std::less<::Item const*>,
        ::std::vector<::Item const*>,
        ::brstd::no_mapped_container_t>;

    using const_reference = ::Item const* const&;
#endif

    using container_type = ::std::vector<::Item const*>;

#if !defined(LL_PLAT_A)
    using key_compare = ::std::less<::Item const*>;

    using key_type = ::Item const*;

    using reference = ::Item const*&;

    using value_compare = ::std::less<::Item const*>;

    using value_type = ::Item const*;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit flat_set(::std::vector<::Item const*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    flat_set();
    // NOLINTEND
};

template <>
class flat_set<::std::string, ::std::less<::std::string>, ::std::vector<::std::string>>
: public ::ll::UntypedStorage<8, 24> {
public:
    // flat_set<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::less<std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>>, std::vector<std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>, std::allocator<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>>>
    // inner types define
#if !defined(LL_PLAT_A)
    using base = ::brstd::associative_adapter<
        ::std::string,
        ::brstd::no_value_t,
        ::std::less<::std::string>,
        ::std::vector<::std::string>,
        ::brstd::no_mapped_container_t>;

    using const_reference = ::std::string const&;
#endif

    using container_type = ::std::vector<::std::string>;

#if !defined(LL_PLAT_A)
    using key_compare = ::std::less<::std::string>;

    using key_type = ::std::string;

    using reference = ::std::string&;

    using value_compare = ::std::less<::std::string>;

    using value_type = ::std::string;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit flat_set(::std::vector<::std::string>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    flat_set();
    // NOLINTEND
};

template <>
class flat_set<::std::string, ::std::less<void>, ::std::vector<::std::string>> : public ::ll::UntypedStorage<8, 24> {
public:
    // flat_set<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::less<void>,
    // std::vector<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::allocator<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>>> inner types define
#if !defined(LL_PLAT_A)
    using base = ::brstd::associative_adapter<
        ::std::string,
        ::brstd::no_value_t,
        ::std::less<void>,
        ::std::vector<::std::string>,
        ::brstd::no_mapped_container_t>;

    using const_reference = ::std::string const&;
#endif

    using container_type = ::std::vector<::std::string>;

#if !defined(LL_PLAT_A)
    using key_compare = ::std::less<void>;

    using key_type = ::std::string;

    using reference = ::std::string&;

    using value_compare = ::std::less<void>;

    using value_type = ::std::string;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit flat_set(::std::vector<::std::string>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    flat_set();
    // NOLINTEND
};

template <>
class flat_set<::ParticleType, ::std::less<::ParticleType>, ::std::vector<::ParticleType>>
: public ::ll::UntypedStorage<8, 24> {
public:
    // flat_set<ParticleType, std::less<ParticleType>, std::vector<ParticleType, std::allocator<ParticleType>>> inner
    // types define
#if !defined(LL_PLAT_A)
    using base = ::brstd::associative_adapter<
        ::ParticleType,
        ::brstd::no_value_t,
        ::std::less<::ParticleType>,
        ::std::vector<::ParticleType>,
        ::brstd::no_mapped_container_t>;

    using const_reference = ::ParticleType const&;
#endif

    using container_type = ::std::vector<::ParticleType>;

#if !defined(LL_PLAT_A)
    using key_compare = ::std::less<::ParticleType>;

    using key_type = ::ParticleType;

    using reference = ::ParticleType&;

    using value_compare = ::std::less<::ParticleType>;

    using value_type = ::ParticleType;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit flat_set(::std::vector<::ParticleType>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    flat_set();
    // NOLINTEND
};

template <>
class flat_set<::ActorUniqueID, ::std::less<::ActorUniqueID>, ::std::vector<::ActorUniqueID>>
: public ::ll::UntypedStorage<8, 24> {
public:
    // flat_set<ActorUniqueID, std::less<ActorUniqueID>, std::vector<ActorUniqueID, std::allocator<ActorUniqueID>>>
    // inner types define
#if !defined(LL_PLAT_A)
    using base = ::brstd::associative_adapter<
        ::ActorUniqueID,
        ::brstd::no_value_t,
        ::std::less<::ActorUniqueID>,
        ::std::vector<::ActorUniqueID>,
        ::brstd::no_mapped_container_t>;

    using const_reference = ::ActorUniqueID const&;
#endif

    using container_type = ::std::vector<::ActorUniqueID>;

#if !defined(LL_PLAT_A)
    using key_compare = ::std::less<::ActorUniqueID>;

    using key_type = ::ActorUniqueID;

    using reference = ::ActorUniqueID&;

    using value_compare = ::std::less<::ActorUniqueID>;

    using value_type = ::ActorUniqueID;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit flat_set(::std::vector<::ActorUniqueID>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    flat_set();
    // NOLINTEND
};

template <>
class flat_set<::ServerSoundDefinitionPlayer, ::std::less<void>, ::std::vector<::ServerSoundDefinitionPlayer>>
: public ::ll::UntypedStorage<8, 24> {
public:
    // flat_set<ServerSoundDefinitionPlayer, std::less<void>, std::vector<ServerSoundDefinitionPlayer,
    // std::allocator<ServerSoundDefinitionPlayer>>> inner types define
#if !defined(LL_PLAT_A)
    using base = ::brstd::associative_adapter<
        ::ServerSoundDefinitionPlayer,
        ::brstd::no_value_t,
        ::std::less<void>,
        ::std::vector<::ServerSoundDefinitionPlayer>,
        ::brstd::no_mapped_container_t>;

    using const_reference = ::ServerSoundDefinitionPlayer const&;
#endif

    using container_type = ::std::vector<::ServerSoundDefinitionPlayer>;

#if !defined(LL_PLAT_A)
    using key_compare = ::std::less<void>;

    using key_type = ::ServerSoundDefinitionPlayer;

    using reference = ::ServerSoundDefinitionPlayer&;

    using value_compare = ::std::less<void>;

    using value_type = ::ServerSoundDefinitionPlayer;
#endif

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI flat_set(::std::initializer_list<::ServerSoundDefinitionPlayer>, ::std::less<void> const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit flat_set(::std::vector<::ServerSoundDefinitionPlayer>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    flat_set();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::initializer_list<::ServerSoundDefinitionPlayer>, ::std::less<void> const&);
    // NOLINTEND
};

template <>
class flat_set<::cereal::internal::OverrideState, ::std::less<void>, ::std::vector<::cereal::internal::OverrideState>>
: public ::ll::UntypedStorage<8, 24> {
public:
    // flat_set<cereal::internal::OverrideState, std::less<void>, std::vector<cereal::internal::OverrideState,
    // std::allocator<cereal::internal::OverrideState>>> inner types define
#if !defined(LL_PLAT_A)
    using base = ::brstd::associative_adapter<
        ::cereal::internal::OverrideState,
        ::brstd::no_value_t,
        ::std::less<void>,
        ::std::vector<::cereal::internal::OverrideState>,
        ::brstd::no_mapped_container_t>;

    using const_reference = ::cereal::internal::OverrideState const&;
#endif

    using container_type = ::std::vector<::cereal::internal::OverrideState>;

#if !defined(LL_PLAT_A)
    using key_compare = ::std::less<void>;

    using key_type = ::cereal::internal::OverrideState;

    using reference = ::cereal::internal::OverrideState&;

    using value_compare = ::std::less<void>;

    using value_type = ::cereal::internal::OverrideState;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit flat_set(::std::vector<::cereal::internal::OverrideState>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    flat_set();
    // NOLINTEND
};

template <>
class flat_set<uint64, ::std::less<uint64>, ::std::vector<uint64>> : public ::ll::UntypedStorage<8, 24> {
public:
    // flat_set<uint64_t, std::less<uint64_t>, std::vector<uint64_t, std::allocator<uint64_t>>> inner types define
#if !defined(LL_PLAT_A)
    using base = ::brstd::associative_adapter<
        uint64,
        ::brstd::no_value_t,
        ::std::less<uint64>,
        ::std::vector<uint64>,
        ::brstd::no_mapped_container_t>;

    using const_reference = uint64 const&;
#endif

    using container_type = ::std::vector<uint64>;

#if !defined(LL_PLAT_A)
    using key_compare = ::std::less<uint64>;

    using key_type = uint64;

    using reference = uint64&;

    using value_compare = ::std::less<uint64>;

    using value_type = uint64;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit flat_set(::std::vector<uint64>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    flat_set();
    // NOLINTEND
};

} // namespace brstd
