#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/audio/ServerSoundHandle.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/shared_types/legacy/LevelEvent.h"
#endif
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/sound/MusicRepeatMode.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
class CompoundTag;
// clang-format on

class MusicCommand : public ::Command {
public:
    // MusicCommand inner types declare
    // clang-format off
    struct CommandData;
    // clang-format on

    // MusicCommand inner types define
    enum class Action : uchar {
        None   = 0,
        Queue  = 1,
        Play   = 2,
        Stop   = 3,
        Volume = 4,
    };

    struct CommandData {
    public:
        // member variables
        // NOLINTBEGIN
        ::MusicCommand::Action               mAction;
        ::std::string                        mTrackName;
        float                                mVolume;
        float                                mFadeSeconds;
        ::MusicRepeatMode                    mRepeatMode;
        ::std::optional<::ServerSoundHandle> mHandle;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI bool decodeMusicCommand(::SharedTypes::Legacy::LevelEvent type, ::CompoundTag const& data);
#endif

#if defined(LL_PLAT_C)
        MCNAPI ~CommandData();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::MusicCommand::Action mAction;
    ::std::string          mTrackName;
    float                  mVolume;
    float                  mFadeSeconds;
    ::MusicRepeatMode      mRepeatMode;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~MusicCommand() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _handleActionQueueOrPlay(::CompoundTag& data, ::CommandOutput& output) const;

    MCNAPI void _handleActionStop(::CompoundTag& data, ::CommandOutput& output) const;

    MCNAPI void _handleActionVolume(::CompoundTag& data, ::CommandOutput& output) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MusicCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static void setup(::CommandRegistry& registry);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $execute(::CommandOrigin const& origin, ::CommandOutput& output) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
