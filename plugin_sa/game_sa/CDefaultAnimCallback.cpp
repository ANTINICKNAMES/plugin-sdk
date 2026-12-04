/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CDefaultAnimCallback.h"

// 0x4D1390, empty
void CDefaultAnimCallback::DefaultAnimCB(CAnimBlendAssociation* animBlend, void* pData)
{
    plugin::Call<0x4D1390, CAnimBlendAssociation*, void*>(animBlend, pData);
}