/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"

class PLUGIN_API CColTriangle
{

public:
	int32 m_nIndex1;
	int32 m_nIndex2;
	int32 m_nIndex3;

	uint8 m_nSurfaceType;
	uint8 m_nLighting;


	void Set(int32 index1, int32 index2, int32 index3, uint8 nSurfaceType, uint8 nLighting); // Got inlined

	static float CalculateLighting(uint8 light, float Scale); // got inlined
};
VALIDATE_SIZE(CColTriangle, 0x10);

/*
class PLUGIN_API CColTriangle {
public:
	unsigned short m_nVertA; // vertex index in vertices array
	unsigned short m_nVertB; // vertex index in vertices array
	unsigned short m_nVertC; // vertex index in vertices array
	unsigned char m_nMaterial;
	unsigned char m_nLight;
};

VALIDATE_SIZE(CColTriangle, 8);
*/