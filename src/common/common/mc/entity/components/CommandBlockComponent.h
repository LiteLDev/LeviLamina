#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/actor/BaseCommandBlock.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BaseCommandBlock;
class CompoundTag;
class DataLoadHelper;
namespace Bedrock::Safety { class RedactableString; }
// clang-format on

class CommandBlockComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::BaseCommandBlock mBaseCommandBlock;
    int                mCurrentTickCount;
    bool               mTicking;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CommandBlockComponent();
#endif

    MCNAPI void addAdditionalSaveData(::CompoundTag& entityTag) const;

#if defined(LL_PLAT_A)
    MCNAPI int decrementTickCount();

    MCNAPI int getCurrentTickCount() const;

    MCNAPI bool getTicking() const;
#endif

    MCNAPI void initFromDefinition(::Actor& owner);

    MCNAPI void onCommandBlockUpdate(
        ::Actor&                                   owner,
        ::std::string const&                       command,
        bool                                       trackOutput,
        ::Bedrock::Safety::RedactableString const& name,
        int                                        tickDelay,
        bool                                       executeOnFirstTick
    );

    MCNAPI void
    readAdditionalSaveData(::Actor& owner, ::CompoundTag const& entityTag, ::DataLoadHelper& dataLoadHelper);

#if defined(LL_PLAT_A)
    MCNAPI void resetCurrentTick();
#endif

    MCNAPI void setLastOutput(::Actor& owner, ::std::string const& lastOutput);

#if defined(LL_PLAT_A)
    MCNAPI void setName(::Actor& owner, ::Bedrock::Safety::RedactableString const& name);

    MCNAPI void setTicking(bool ticking);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setTrackOutput(::Actor& owner, bool trackOutput);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~CommandBlockComponent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandBlockComponent() = default;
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
