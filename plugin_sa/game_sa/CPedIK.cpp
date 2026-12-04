/*
Plugin-SDK (Grand Theft Auto San Andreas) header file
Authors: GTA Community. See more here
https://github.com/DK22Pac/plugin-sdk
Do not delete this comment block. Respect others' work!
*/

#include "CPedIK.h"

// 0x5FD8C0
/*
CPedIK::CPedIK(CPed* pPed)
{
    plugin::CallMethod<0x5FD8C0, CPedIK*, CPed*>(this, pPed);
}
*/

MoveLimbResult CPedIK::MoveLimb(LimbOrientation& limb, float yaw, float pitch, LimbMovementInfo& limbInfo)
{
    return plugin::CallAndReturn<MoveLimbResult, 0x5FDA60, LimbOrientation&, float, float, LimbMovementInfo&>
        (limb, yaw, pitch, limbInfo);
}

MoveLimbResult CPedIK::MoveLimb(LimbOrientation& limb, float yaw, float pitch, LimbMovementInfo& limbInfo, float fBlendAmount)
{
    return plugin::CallAndReturn<MoveLimbResult, 0x5FDB60, LimbOrientation&, float, float, LimbMovementInfo&, float>
        (limb, yaw, pitch, limbInfo, fBlendAmount);
}

// Converted from cdecl RwMatrixTag* CPedIK::GetWorldMatrix(RwFrame *frame, RwMatrixTag *transformMat) 0x5FD8F0 
RwMatrixTag* CPedIK::GetWorldMatrix(RwFrame* pFrame, RwMatrix* pMatrix) 
{
    return plugin::CallAndReturn<RwMatrixTag*, 0x5FD8F0, RwFrame*, RwMatrixTag*>(pFrame, pMatrix);
}

// 0x5FD930 (__stdcall?)
void CPedIK::ExtractYawAndPitchWorld(RwMatrix* pMatrix, float& yaw, float& pitch)
{
    plugin::Call<0x5FD930, RwMatrix*, float&, float&>(pMatrix, yaw, pitch);
}

// Converted from thiscall void CPedIK::PointGunAtPosition(CVector const& posn,float arg2)	0x5FDE20 
bool CPedIK::PointGunAtPosition(const CVector& pos, float fBlendAmount)
{
    return plugin::CallMethodAndReturn<bool, 0x5FDE20, CPedIK*, const CVector&, float>(this, pos, fBlendAmount);
}

// Converted from thiscall bool CPedIK::PointGunInDirection(float Z_angle, float arg2 , bool flag , float arg4 ) 0x5FDC00 
bool CPedIK::PointGunInDirection(float yaw, float pitch, bool bRollPitch, float fBlendAmount)
{
    return plugin::CallMethodAndReturn<bool, 0x5FDC00, CPedIK*, float, float, bool, float>(this, yaw, pitch, bRollPitch, fBlendAmount);
}

// Converted from thiscall void CPedIK::RotateTorso(AnimBlendFrameData *bone,LimbOrientation &orientation,bool flag) 0x5FDDB0 
void CPedIK::RotateTorso(AnimBlendFrameData* pFrameData, LimbOrientation& torso, bool bCancelRoll)
{
	plugin::CallMethod<0x5FDDB0, CPedIK *, AnimBlendFrameData*, LimbOrientation&, bool>(this, pFrameData, torso, bCancelRoll);
}

// 0x5FE8E0 (empty)
void CPedIK::StopUsingTorso()
{
    plugin::Error("CPedIK::StopUsingTorso - NULL");
}

// 0x5FDF90
void CPedIK::RotateTorsoForArm(const CVector& vecTarget)
{
    plugin::CallMethod<0x5FDF90, CPedIK*, const CVector&>(this, vecTarget);
}

// 0x5FE0E0
void CPedIK::PitchForSlope()
{
    plugin::CallMethod<0x5FE0E0, CPedIK*>(this);
}