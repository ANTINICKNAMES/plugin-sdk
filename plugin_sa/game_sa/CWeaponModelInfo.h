/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once
#include "PluginBase.h"
#include "CClumpModelInfo.h"
#include "CWeaponInfo.h"

class PLUGIN_API CWeaponModelInfo : public CClumpModelInfo 
{
public:
    void SetWeaponInfo(int weapon)  { m_weaponInfo = weapon; }
    int GetWeaponInfo()             { return m_weaponInfo; }

private:
    int32 m_weaponInfo;
};


VALIDATE_SIZE(CWeaponModelInfo, 0x28);