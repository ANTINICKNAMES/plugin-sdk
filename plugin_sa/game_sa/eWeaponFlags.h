/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"

enum PLUGIN_API eWeaponFlags : unsigned int {
    WEAPONTYPE_CANAIM = 0x1,
    WEAPONTYPE_AIMWITHARM = 0x2,
    WEAPONTYPE_1STPERSON = 0x4,
    WEAPONTYPE_ONLYFREEAIM = 0x8,
    WEAPONTYPE_MOVEAIM = 0x10,
    WEAPONTYPE_MOVEFIRE = 0x20,
    WEAPONTYPE_THROW = 0x100,
    WEAPONTYPE_HEAVY = 0x200,
    WEAPONTYPE_CONTINUOUSFIRE = 0x400,
    WEAPONTYPE_TWIN_PISTOLS = 0x800,
    WEAPONTYPE_RELOAD = 0x1000,
    WEAPONTYPE_CROUCHFIRE = 0x2000,
    WEAPONTYPE_RELOAD2START = 0x4000,
    WEAPONTYPE_LONG_RELOAD = 0x8000,
    WEAPONTYPE_SLOWSDWN = 0x10000,
    WEAPONTYPE_RANDSPEED = 0x20000,
    WEAPONTYPE_EXPANDS = 0x40000
};
