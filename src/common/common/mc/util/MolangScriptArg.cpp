#include "mc/util/MolangScriptArg.h"

#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/Actor.h"
#include "mc/world/item/ItemStackBase.h"

MolangScriptArg::MolangScriptArg(MolangLoopBreak loopBreak)
: mType(MolangScriptArgType::MolangLoopBreak),
  mPOD(loopBreak) {}

MolangScriptArg::MolangScriptArg(MolangLoopContinue loopContinue)
: mType(MolangScriptArgType::MolangLoopContinue),
  mPOD(loopContinue) {}

MolangScriptArg::MolangScriptArg(Actor const& actor)
: mType(MolangScriptArgType::MolangActorPtr),
  mPOD(std::addressof(actor)) {}

MolangScriptArg::MolangScriptArg(ActorUniqueID actorId) : mType(MolangScriptArgType::MolangActorIdPtr), mPOD(actorId) {}

MolangScriptArg::MolangScriptArg(ItemStackBase const& item)
: mType(MolangScriptArgType::MolangItemStackBasePtr),
  mPOD(std::addressof(item)) {}

MolangScriptArg::MolangScriptArg(float val) : mType(MolangScriptArgType::Float), mPOD(val) {}

MolangScriptArg& MolangScriptArg::operator=(MolangScriptArg const& other) {
    if (this != &other) {
        mType = other.mType;
        if (other.mType != MolangScriptArgType::Unset) {
            if (other.mType != MolangScriptArgType::Variant) {
                mPOD = other.mPOD;
            } else {
                mData = other.mData;
            }
        }
    }
    return *this;
}
