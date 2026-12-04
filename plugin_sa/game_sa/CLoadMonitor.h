/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"

enum ELoadType
{
	ePedAI = 0,
	eCollision,
	eNumStreamingRequests,
	eMoveSpeed,
	eNumLoadTypes,
	eTopIndexUsedForProcessorUsage = 3
};

enum EProcessingLevel
{
	eProcLevelOk = 0,
	eProcLevelMed,
	eProcLevelHigh
};
enum ELoadMonitorDisplay
{
	eNone = 0,
	eCompact,
	eCompactPlusGraph
};

class PLUGIN_API CLoadMonitor
{
public:
	CLoadMonitor();
	~CLoadMonitor();

	void BeginFrame();
	void EndFrame();

	void StartTimer(ELoadType type);
	void EndTimer(ELoadType type);

	void Render();

	EProcessingLevel GetProcLevel() { return m_eProcLevel; } // unknown address, must be inlined


	bool GetInUse();
	void SetInUse(bool);

	bool IsForcingProcLevel();
	void StopForcingProcLevel();

	void ForceProcLevel(EProcessingLevel); // DEBUG (?)


	bool IsAmbientCrimeEnabled();

	void EnableAmbientCrime();
	void DisableAmbientCrime();


	void SetTimeForThisFrame(ELoadType, uint32); // DEBUG (?)

//private:
public:
	uint32 m_bInFrame;
	uint32 m_bUseLoadMonitor;
	uint32 m_bForceProcLevel;

	ELoadMonitorDisplay m_DisplayType;
	UInt32 m_VarConsoleDisplayType;


	EProcessingLevel m_eProcLevel;


	EProcessingLevel m_eProcLevelToForce;

	bool m_bEnableAmbientCrime;


	uint32 m_LastTime;
	uint32 m_NumFramesThisSec;
	uint32 m_FPS;


	uint32 m_iStartTimes[4];
	uint32 m_iCyclesThisFrame[4];
	uint32 m_iMaxCycles[4];

	float m_fSmoothedValues[4];


	float m_fPeakLevels[4];


	float m_fNormalizedPeakRangeValues[4];


	float m_fAveragedCyclesThisSecond[4];

	uint32 m_iCyclesHistory[4];


	uint8 m_GraphPoints[4];
	int m_iCurrentGraphIndex;
};

extern CLoadMonitor* g_LoadMonitor;