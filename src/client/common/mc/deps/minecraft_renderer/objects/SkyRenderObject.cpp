#include "mc/deps/minecraft_renderer/objects/SkyRenderObject.h"

SkyRenderObject::~SkyRenderObject() {
    std::destroy_at(&mCubemapTexture);
    std::destroy_at(&mCubemapTextures);
    std::destroy_at(&mMoonTex);
    std::destroy_at(&mSunTex);
    std::destroy_at(&mEndFlashTex);
    std::destroy_at(&mEndSkyTex);
    std::destroy_at(&mMoonMesh);
    std::destroy_at(&mSunMesh);
    std::destroy_at(&mStarsMesh);
    std::destroy_at(&mSkyMesh);
}
