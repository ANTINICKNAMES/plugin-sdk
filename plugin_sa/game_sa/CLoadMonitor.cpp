/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CLoadMonitor.h"

CLoadMonitor* g_LoadMonitor = (CLoadMonitor*)0xB72978;

// 0x53CFA0
CLoadMonitor::CLoadMonitor()
{
    plugin::CallMethod<0x53CFA0, CLoadMonitor*>(this);
}

// 0x856430
CLoadMonitor::~CLoadMonitor()
{
    plugin::CallMethod<0x856430, CLoadMonitor*>(this);
}

// 0x53D030
void CLoadMonitor::BeginFrame()
{
    plugin::CallMethod<0x53D030, CLoadMonitor*>(this);
}

// 0x53D0B0
void CLoadMonitor::EndFrame()
{
    plugin::CallMethod<0x53D0B0, CLoadMonitor*>(this);
}

// 0x53D050
void CLoadMonitor::StartTimer(ELoadType type)
{
    plugin::CallMethod<0x53D050, CLoadMonitor*, ELoadType>(this, type);
}

// 0x53D070
void CLoadMonitor::EndTimer(ELoadType type)
{
    plugin::CallMethod<0x53D070, CLoadMonitor*, ELoadType>(this, type);
}

/*
// 0x
void CLoadMonitor::Render()
{

}

// 0x
EProcessingLevel CLoadMonitor::GetProcLevel()
{

}

// 0x
bool CLoadMonitor::GetInUse()
{

}

// 0x
void CLoadMonitor::SetInUse(bool b)
{

}

// 0x
bool CLoadMonitor::IsForcingProcLevel()
{

}

// 0x
void CLoadMonitor::StopForcingProcLevel()
{

}

// DEBUG (?)
void CLoadMonitor::ForceProcLevel(EProcessingLevel)
{

}

// 0x
bool CLoadMonitor::IsAmbientCrimeEnabled()
{

}

// 0x
void CLoadMonitor::EnableAmbientCrime()
{

}

// 0x
void CLoadMonitor::DisableAmbientCrime()
{

}

// DEBUG (?)
void CLoadMonitor::SetTimeForThisFrame(ELoadType, uint32)
{

}
*/