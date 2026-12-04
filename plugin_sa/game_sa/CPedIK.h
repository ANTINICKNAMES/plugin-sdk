/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"
#include "AnimBlendFrameData.h"
#include "CVector.h"

class CPed;

enum
{
    PEDIK_GUN_REACHED_TARGET = 1,
    PEDIK_TORSO_USED,
    PEDIK_USE_ARM = 4,
    PEDIK_SLOPE_PITCH = 8,
    PEDIK_EVERYTHING_USED = 16
};

// Return flags from MoveLimb() function
enum MoveLimbResult
{
    CANT_REACH_TARGET = 0,
    HAVENT_REACHED_TARGET,
    REACHED_TARGET
};


struct LimbMovementInfo
{
    float maxYaw, minYaw;
    float yawD;
    float maxPitch, minPitch;
    float pitchD;
};
VALIDATE_SIZE(LimbMovementInfo, 0x18);


struct LimbOrientation
{
public:
    float yaw, pitch;
};
VALIDATE_SIZE(LimbOrientation, 0x8);


class PLUGIN_API CPedIK {
public:
    /*
    enum {
        GUN_POINTED_SUCCESSFULLY = 1,
        LOOKAROUND_HEAD_ONLY = 2,
        AIMS_WITH_ARM = 4,
    };
    */

    CPed* m_pPed;

    LimbOrientation m_torsoOrien;
    float m_fSlopePitch;
    float m_fSlopePitchLimitMult;
    float m_fSlopeRoll;
    float m_fBodyRoll;

    union
    {
        uint32 m_flags;
        struct
        {
            uint32 bGunReachedTarget : 1;
            uint32 bTorsoUsed : 1;
            uint32 bUseArm : 1;
            uint32 bSlopePitch : 1;
        };
    };

    // todo: find addresses
    static LimbMovementInfo ms_headInfo;
    static LimbMovementInfo ms_headRestoreInfo;
    static LimbMovementInfo ms_torsoInfo;
    static LimbMovementInfo ms_upperArmInfo;
    static LimbMovementInfo ms_lowerArmInfo;

    static RwV3d XaxisIK;
    static RwV3d YaxisIK;
    static RwV3d ZaxisIK;

    //funcs
     
    //CPedIK(CPed* pPed);

    static MoveLimbResult MoveLimb(LimbOrientation& limb, float yaw, float pitch, LimbMovementInfo& limbInfo);
    static MoveLimbResult MoveLimb(LimbOrientation& limb, float yaw, float pitch, LimbMovementInfo& limbInfo, float fBlendAmount);

    static RwMatrixTag* GetWorldMatrix(RwFrame* pFrame, RwMatrix* pMatrix);

    void ExtractYawAndPitchWorld(RwMatrix* pMatrix, float& yaw, float& pitch);

    bool PointGunAtPosition(const CVector& pos, float fBlendAmount);
    bool PointGunInDirection(float yaw, float pitch, bool bRollPitch, float fBlendAmount);
    void RotateTorso(AnimBlendFrameData* pFrameData, LimbOrientation& torso, bool bCancelRoll);
    void StopUsingTorso(); // 0x5FE8E0 (?)
    
    void RotateTorsoForArm(const CVector& vecTarget); 

    void PitchForSlope();

    // inlines
    void SetFlag(uint32 flag)   { m_flags |= flag; } // 0x5FE8F0 (?)
    void ClearFlag(uint32 flag) { m_flags &= ~(flag); } // 0x5FE8D0 (?)
    bool IsFlagSet(uint32 flag) { return (m_flags & flag) != 0; } // 0x5FE8C0 (?)

    float GetSlopeAngle()           { return m_fSlopePitch; }
    void SetSlopeAngle(float f)     { m_fSlopePitch = f; }
    float GetSlopeRollAngle()       { return m_fSlopeRoll; }
    void SetSlopeRollAngle(float f) { m_fSlopeRoll = f; }
    float GetBodyRollAngle()        { return m_fBodyRoll; }
    void SetBodyRollAngle(float f)  { m_fBodyRoll = f; }
};

VALIDATE_SIZE(CPedIK, 0x20);
