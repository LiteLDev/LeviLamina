#include "mc/client/game/ClientInstance.h"

#include "mc/world/actor/player/Player.h"
#include "mc/world/gamemode/GameMode.h"
#include "mc/world/phys/HitResult.h"

bool ClientInstance::tickDestroyBlock(::ClientInstance::ClientDestroyBlockState& destroyBlockState, bool advanceTime) {
    auto* player = destroyBlockState.mUnkdc8c50.as<Player*>();
    if (!player) {
        return false;
    }

    auto& onFailedCallback    = destroyBlockState.mUnk7d2f37.as<std::function<void()>>();
    auto& onResetCallback     = destroyBlockState.mUnkd201d7.as<std::function<void()>>();
    auto& onDestroyedCallback = destroyBlockState.mUnk177791.as<std::function<void()>>();

    bool isDestroyingBlock = player->mDestroyingBlock;
    bool isDestroying      = destroyBlockState.mUnkb9c8a1.as<bool>();

    if (!isDestroying) {
        if (!isDestroyingBlock) {
            return false;
        }

        if (onResetCallback) {
            onResetCallback();
        }

        return true;
    }

    if (isDestroyingBlock) {
        auto const* hitResult = destroyBlockState.mUnk97f4b0.as<HitResult const*>();
        if (!hitResult || hitResult->mType != HitResultType::TILE || hitResult->mIsHitLiquid
            || player->getItemUseDuration() > 0) {
            if (onResetCallback) {
                onResetCallback();
            }

            return true;
        }

        auto* gameMode = destroyBlockState.mUnk6515e4.as<GameMode*>();
        if (!gameMode) {
            return true;
        }

        if (advanceTime) {
            gameMode->tick();
        }

        BlockPos const& pos          = hitResult->mBlock;
        uchar           face         = hitResult->mFacing;
        bool            hasDestroyed = false;

        bool result = gameMode->continueDestroyBlock(pos, face, hitResult->mStartPos, hasDestroyed);
        if (!result) {
            if (onFailedCallback) {
                onFailedCallback();
            }

            return true;
        }

        if (hasDestroyed) {
            if (onDestroyedCallback) {
                onDestroyedCallback();
            }

            ++gameMode->mContinueBreakBlockCount;
        }
    }

    return true;
}
