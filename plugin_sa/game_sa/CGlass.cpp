/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CGlass.h"
/*
// 0x
void CFallingGlassPane::Update()
{

}

// 0x
void CFallingGlassPane::Render()
{

}

// 0x
void CGlass::Init()
{

}

// 0x
void CGlass::Update()
{

}

// 0x
CFallingGlassPane* CGlass::FindFreePane()
{

}

// 0x
void CGlass::Render()
{

}

// 0x
void CGlass::GeneratePanesForWindow(UInt32 TypeOfAccident, CVector BaseCoors, CVector UpVec, CVector SideVec, CVector InitialSpeed, CVector CollisionPoint,
    float ExplodingForce, bool bShattered, bool bExplosion, Int32 NumberMultiplier, bool bArgWindScreen)
{

}

// 0x
void CGlass::AskForObjectToBeRenderedInGlass(CEntity* pEntity)
{

}

// 0x
void CGlass::RenderEntityInGlass(CEntity*)
{

}

// 0x
UInt8 CGlass::CalcAlphaWithNormal(CVector* pNormal)
{

}

// 0x
void CGlass::RenderHiLightPolys()
{

}

// 0x
void CGlass::RenderShatteredPolys()
{

}

// 0x
void CGlass::RenderReflectionPolys()
{

}

// 0x
bool CGlass::IsObjectGlass(CEntity*)
{

}

// 0x
bool CGlass::GlassObjectKeepsOwnModel(CEntity*)
{

}

// 0x
void CGlass::WindowRespondsToCollision(CEntity* pEntity, float ImpulsMagnitude, CVector OtherGuysSpeed, CVector CollisionCoors, bool bExplosion)
{

}

// 0x
void CGlass::WindowRespondsToSoftCollision(CEntity* pEntity, float ImpulsMagnitude)
{

}
*/
// 0x71C0D0
void CGlass::WasGlassHitByBullet(CEntity* pEntity, CVector CoorsOfImpact)
{
    plugin::Call<0x71C0D0, CEntity*, CVector>(pEntity, CoorsOfImpact);
}
/*
// 0x
void CGlass::WindowRespondsToExplosion(CEntity* pEntity, CVector CoorsOfExplosion)
{

}

// 0x
void CGlass::CarWindscreenShatters(CVehicle* pVehicle, bool bExplosion)
{

}

// 0x
bool CGlass::HasGlassBeenShatteredAtCoors(float CoorsX, float CoorsY, float CoorsZ)
{

}

// 0x
void CGlass::FindWindowSectorList(CPtrList& list, float* pClosestDist, CEntity** ppNearestGlassEnt, float CoorsX, float CoorsY, float CoorsZ)
{

}

// 0x
void CGlass::BreakGlassPhysically(CVector Coors, float Radius)
{

}
*/