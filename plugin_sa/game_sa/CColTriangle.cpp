/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CColTriangle.h"

void CColTriangle::Set(int32 index1, int32 index2, int32 index3, uint8 nSurfaceType, uint8 nLighting)
{
    plugin::Error("CColTriangle::Set - Unknown address!");
}

// 0x59F0C0
float CColTriangle::CalculateLighting(uint8 light, float Scale)
{
    return plugin::CallAndReturn<float, 0x59F0C0, uint8, float>(light, Scale);
}