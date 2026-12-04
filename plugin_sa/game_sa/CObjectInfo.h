/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"
#include "CVector.h"
#include "FxSystem_c.h"

enum
{
	GUN_BREAK_MODE_BREAKABLE = 1,
	GUN_BREAK_MODE_SMASHABLE
};

class PLUGIN_API CObjectInfo
{
public:
	float m_fMass;
	float m_fTurnMass;
	float m_fAirResistance;
	float m_fElasticity;
	float m_fBuoyancyConstant;
	float m_fUprootLimit;
	float m_fCollisionDamageMultiplier;
	uint8 m_nCollisionDamageEffect;
	uint8 m_nCollisionSpecial;
	uint8 m_CamAvoidThis;

	bool8 m_causesExplosion;

	uint8 m_fxMode;
	RwV3d m_fxOffset;
	FxSystemBP_c* m_pFxSysBP;


	float m_smashMult;
	float m_breakVelX;
	float m_breakVelY;
	float m_breakVelZ;
	float m_breakVelRand;
	int32 m_gunBreakMode;
	bool8 m_produceSparks;
};

/*
class PLUGIN_API CObjectInfo {
public:
	float          m_fMass;
	float          m_fTurnMass;
	float          m_fAirResistance;
	float          m_fElasticity;
	float          m_fBuoyancyConstant;
	float          m_fUprootLimit;
	float          m_fColDamageMultiplier;
	unsigned char  m_nColDamageEffect;
	unsigned char  m_nSpecialColResponseCase;
	unsigned char  m_nCameraAvoidObject;
	unsigned char  m_bCausesExplosion;
	unsigned char  m_nFxType;
	CVector        m_vFxOffset;
	FxSystemBP_c*  m_pFxSystem;
	float          m_fSmashMultiplier;
	CVector        m_vecBreakVelocity;
	float          m_fBreakVelocityRand;
	unsigned int   m_nGunBreakMode;
	unsigned int   m_nSparksOnImpact;
};
*/

VALIDATE_SIZE(CObjectInfo, 0x50);