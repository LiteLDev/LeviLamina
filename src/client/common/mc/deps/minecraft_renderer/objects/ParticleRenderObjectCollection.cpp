#include "mc/deps/minecraft_renderer/objects/ParticleRenderObjectCollection.h"

ParticleRenderObjectCollection::~ParticleRenderObjectCollection() {
    std::destroy_at(&mOpaque);
    std::destroy_at(&mBlended);
    std::destroy_at(&mAlphaTested);
}
