/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"
#include "CVector.h"
#include "CVehicle.h"

class PLUGIN_API CFallingGlassPane
{
public:
	CMatrix Matrix;
	CVector MoveSpeed;
	CVector Spin;
	uint32 TimeOfActivation;
	float GroundZ;
	float ScaleShatteredTexture;
	uint8 TriangleType;
	bool Active;
	bool bShattered;
	bool bWindScreen;


	void Update();


	void Render();
};

class PLUGIN_API CGlass
{
	enum 
	{ 
		ALL_AT_ONCE = 0, 
		SLOWLY_FROM_POINT, 
		SMASH_CAR_WINDSCREEN 
	};
public:
	static UInt32 NumGlassEntities;
	static CEntity* apEntitiesToBeRendered[32];


	static CFallingGlassPane aGlassPanes[45];

	CAtomicModelInfo* pModel; // I don't get it, it's static class...

	static void Init();

	static void Update();

	static CFallingGlassPane* FindFreePane();

	static void Render();

	static void GeneratePanesForWindow(UInt32 TypeOfAccident, CVector BaseCoors, CVector UpVec, CVector SideVec, CVector InitialSpeed, CVector CollisionPoint, float ExplodingForce, bool bShattered, bool bExplosion, Int32 NumberMultiplier, bool bArgWindScreen);

	static void AskForObjectToBeRenderedInGlass(CEntity* pEntity);


	static void RenderEntityInGlass(CEntity*);


	static UInt8 CalcAlphaWithNormal(CVector* pNormal);

	static void RenderHiLightPolys();

	static void RenderShatteredPolys();

	static void RenderReflectionPolys();

	static bool IsObjectGlass(CEntity*);


	static bool GlassObjectKeepsOwnModel(CEntity*);


	static void WindowRespondsToCollision(CEntity* pEntity, float ImpulsMagnitude, CVector OtherGuysSpeed, CVector CollisionCoors, bool bExplosion);

	static void WindowRespondsToSoftCollision(CEntity* pEntity, float ImpulsMagnitude);

	static void WasGlassHitByBullet(CEntity* pEntity, CVector CoorsOfImpact);

	static void WindowRespondsToExplosion(CEntity* pEntity, CVector CoorsOfExplosion);

	static void CarWindscreenShatters(CVehicle* pVehicle, bool bExplosion);

	static bool HasGlassBeenShatteredAtCoors(float CoorsX, float CoorsY, float CoorsZ);

	static void FindWindowSectorList(CPtrList& list, float* pClosestDist, CEntity** ppNearestGlassEnt, float CoorsX, float CoorsY, float CoorsZ);

	static void BreakGlassPhysically(CVector Coors, float Radius);
};