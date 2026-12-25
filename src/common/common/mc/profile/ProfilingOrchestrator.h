#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif

// auto generated forward declare list
// clang-format off
class ILevel;
class IMinecraftEventing;
namespace Bedrock::Profiling::Orchestrator { struct ClientState; }
namespace Bedrock::Profiling::Orchestrator { struct UserOptions; }
namespace ECS::Profiling { class EntitySystemProfiler; }
// clang-format on

namespace Bedrock::Profiling {

class ProfilingOrchestrator : public ::ll::IndirectReturn<ProfilingOrchestrator> {
public:
    // ProfilingOrchestrator inner types declare
    // clang-format off
    class Impl;
    // clang-format on

    // ProfilingOrchestrator inner types define
    using ECSProfiler = ::ECS::Profiling::EntitySystemProfiler;

    using GetEventingRefFunc = ::std::function<::IMinecraftEventing&()>;

    using GetLevelFunc = ::std::function<::ILevel const*()>;

#if !defined(LL_PLAT_A)
    using GetLevelSig = ::ILevel const*();
#endif

    using GetOptionsFunc = ::std::function<::Bedrock::Profiling::Orchestrator::UserOptions()>;

#if !defined(LL_PLAT_A)
    using GetOptionsSig = ::Bedrock::Profiling::Orchestrator::UserOptions();
#endif

    using GetStateFunc = ::std::function<::Bedrock::Profiling::Orchestrator::ClientState()>;

#if !defined(LL_PLAT_A)
    using GetStateSig = ::Bedrock::Profiling::Orchestrator::ClientState();
#endif

    class Impl {
    public:
        // Impl inner types declare
        // clang-format off
        struct ChunkDebug;
        struct ECSProfiling;
        struct Whisker;
        // clang-format on

        // Impl inner types define
        struct ChunkDebug {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, 16> mUnk268f2a;
            ::ll::UntypedStorage<8, 16> mUnk35e75b;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            ChunkDebug& operator=(ChunkDebug const&);
            ChunkDebug();
#endif
            // NOLINTEND
        };

        struct ECSProfiling {
        public:
            // ECSProfiling inner types define
#if !defined(LL_PLAT_A)
            using ECSProfiler = ::ECS::Profiling::EntitySystemProfiler;
#endif

        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, 24> mUnk97e596;
            ::ll::UntypedStorage<8, 8>  mUnkc54035;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            ECSProfiling& operator=(ECSProfiling const&);
            ECSProfiling();
#endif
            // NOLINTEND
        };

        struct Whisker {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, 16> mUnk418e65;
            ::ll::UntypedStorage<8, 16> mUnkd20a46;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            Whisker& operator=(Whisker const&);
            Whisker();
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkb8dd49;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk7e127c;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkd180e0;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk48793f;
        ::ll::UntypedStorage<8, 16>                                       mUnk1da0ae;
        ::ll::UntypedStorage<8, 32>                                       mUnk3a7bcc;
        ::ll::UntypedStorage<8, 32>                                       mUnkb72757;
        ::ll::UntypedStorage<8, 32>                                       mUnk497a35;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI Impl(
            ::std::function<::Bedrock::Profiling::Orchestrator::UserOptions()>&& getOptions,
            ::std::function<::ILevel const*()>&&                                 getLevel,
            ::std::function<::IMinecraftEventing&()>&&                           getEventingRef,
            ::std::function<::Bedrock::Profiling::Orchestrator::ClientState()>&& getState
        );

        MCNAPI void tick();

        MCNAPI ~Impl();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        Impl(
            ::std::function<::Bedrock::Profiling::Orchestrator::UserOptions()>&& getOptions,
            ::std::function<::ILevel const*()>&&                                 getLevel,
            ::std::function<::IMinecraftEventing&()>&&                           getEventingRef,
            ::std::function<::Bedrock::Profiling::Orchestrator::ClientState()>&& getState
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        Impl& operator=(Impl const&);
        Impl();
#endif

#if !defined(LL_PLAT_S)
        Impl& operator=(Impl const&);
        Impl();
        Impl(Impl const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void* $constructor(
            ::std::function<::Bedrock::Profiling::Orchestrator::UserOptions()>&& getOptions,
            ::std::function<::ILevel const*()>&&                                 getLevel,
            ::std::function<::IMinecraftEventing&()>&&                           getEventingRef,
            ::std::function<::Bedrock::Profiling::Orchestrator::ClientState()>&& getState
        );
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk39c454;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ProfilingOrchestrator(
        ::std::function<::Bedrock::Profiling::Orchestrator::UserOptions()>&& getOptions,
        ::std::function<::ILevel const*()>&&                                 getLevel,
        ::std::function<::IMinecraftEventing&()>&&                           getEventingRef,
        ::std::function<::Bedrock::Profiling::Orchestrator::ClientState()>&& getState
    );

    MCNAPI ~ProfilingOrchestrator();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ECS::Profiling::EntitySystemProfiler> clearClientECSProfiler();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setClientECSProfiler(::Bedrock::NotNullNonOwnerPtr<::ECS::Profiling::EntitySystemProfiler> profiler);

    MCNAPI void tick();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ProfilingOrchestrator(
        ::std::function<::Bedrock::Profiling::Orchestrator::UserOptions()>&& getOptions,
        ::std::function<::ILevel const*()>&&                                 getLevel,
        ::std::function<::IMinecraftEventing&()>&&                           getEventingRef,
        ::std::function<::Bedrock::Profiling::Orchestrator::ClientState()>&& getState
    );

    ~ProfilingOrchestrator() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ProfilingOrchestrator& operator=(ProfilingOrchestrator const&);
    ProfilingOrchestrator();
#endif

#if defined(LL_PLAT_A)
    ProfilingOrchestrator& operator=(ProfilingOrchestrator const&);
    ProfilingOrchestrator();
    ProfilingOrchestrator(ProfilingOrchestrator const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::function<::Bedrock::Profiling::Orchestrator::UserOptions()>&& getOptions,
        ::std::function<::ILevel const*()>&&                                 getLevel,
        ::std::function<::IMinecraftEventing&()>&&                           getEventingRef,
        ::std::function<::Bedrock::Profiling::Orchestrator::ClientState()>&& getState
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

} // namespace Bedrock::Profiling
