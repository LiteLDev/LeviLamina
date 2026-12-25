#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/scripting/modules/minecraft/ScriptCustomComponentParameterCacheHandle.h"
#include "mc/scripting/modules/minecraft/events/ScriptBlockCustomComponentEventTypes.h"

// auto generated forward declare list
// clang-format off
class BlockType;
class HashedString;
namespace ScriptModuleMinecraft { class ScriptBlockCustomComponentInterface; }
namespace ScriptModuleMinecraft { class ScriptBlockCustomComponentsRegistry; }
namespace ScriptModuleMinecraft { class ScriptCustomComponentParameterCache; }
namespace ScriptModuleMinecraft { template <typename T0, typename T1> class ScriptCustomComponentToExecute; }
struct BlockCustomComponentData;
// clang-format on

class BlockCustomComponentsComponent {
public:
    // BlockCustomComponentsComponent inner types declare
    // clang-format off
    struct ExecutableComponent;
    // clang-format on

    // BlockCustomComponentsComponent inner types define
    struct ExecutableComponent {
    public:
        // member variables
        // NOLINTBEGIN
        ::HashedString const&                                                                mName;
        ::ScriptModuleMinecraft::ScriptCustomComponentParameterCacheHandle const             mData;
        ::gsl::not_null<::ScriptModuleMinecraft::ScriptBlockCustomComponentInterface const*> mComponent;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ExecutableComponent& operator=(ExecutableComponent const&);
        ExecutableComponent();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                                                    mIsCustomComponentsV1;
    bool                                                                    mHasPlayerInteractEvent;
    bool                                                                    mHasPlayerPlacingEvent;
    ::WeakRef<::ScriptModuleMinecraft::ScriptBlockCustomComponentsRegistry> mScriptRegistry;
    ::std::vector<::BlockCustomComponentData>                               mCustomComponentData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::vector<::BlockCustomComponentsComponent::ExecutableComponent> _gatherComponentsToExecute() const;

    MCNAPI void finalize(
        ::WeakRef<::ScriptModuleMinecraft::ScriptBlockCustomComponentsRegistry> const& registry,
        ::ScriptModuleMinecraft::ScriptCustomComponentParameterCache&                  parameterCache
    );

#if defined(LL_PLAT_A)
    MCNAPI bool hasPlayerInteractEvent() const;

    MCNAPI bool hasPlayerPlacingEvent() const;
#endif

    MCNAPI bool hasRegisteredEventHandler(
        ::ScriptModuleMinecraft::ScriptBlockCustomComponentEventTypes eventType,
        ::BlockType const&                                            baseBlock
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isV1() const;
#endif

    MCNAPI ::std::vector<::ScriptModuleMinecraft::ScriptCustomComponentToExecute<
        ::ScriptModuleMinecraft::ScriptBlockCustomComponentInterface const&,
        void>> tryGetComponentsToExecute(::BlockType const& baseBlock) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockCustomComponentsComponent() = default;

    explicit BlockCustomComponentsComponent(bool);
    // NOLINTEND
};
