/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CStats.h"

/*
tStatMessage *CStats::StatMessage = (tStatMessage*)0xB78200;
char *CStats::LastMissionPassedName = (char*)0xB78A00;
int *CStats::TimesMissionAttempted = (int*)0xB78CC8;
int *CStats::FavoriteRadioStationList = (int*)0xB78E58;
int *CStats::PedsKilledOfThisType = (int*)0xB78E90;
float *CStats::StatReactionValue = (float*)0xB78F10;
int *CStats::StatTypesInt = (int*)0xB79000;
float *CStats::StatTypesFloat = (float*)0xB79380;
short &CStats::m_ThisStatIsABarChart = *(short*)0xB794CC;
unsigned int &CStats::TotalNumStatMessages = *(unsigned int*)0xB794D0;
bool &CStats::bStatUpdateMessageDisplayed = *(bool*)0xB794D4;
unsigned int &CStats::m_SprintStaminaCounter = *(unsigned int*)0xB794D8;
unsigned int &CStats::m_CycleStaminaCounter = *(unsigned int*)0xB794DC;
unsigned int &CStats::m_CycleSkillCounter = *(unsigned int*)0xB794E0;
unsigned int &CStats::m_SwimStaminaCounter = *(unsigned int*)0xB794E4;
unsigned int &CStats::m_SwimUnderWaterCounter = *(unsigned int*)0xB794E8;
unsigned int &CStats::m_DrivingCounter = *(unsigned int*)0xB794EC;
unsigned int &CStats::m_FlyingCounter = *(unsigned int*)0xB794F0;
unsigned int &CStats::m_BoatCounter = *(unsigned int*)0xB794F4;
unsigned int &CStats::m_BikeCounter = *(unsigned int*)0xB794F8;
unsigned int &CStats::m_FatCounter = *(unsigned int*)0xB794FC;
unsigned int &CStats::m_RunningCounter = *(unsigned int*)0xB79500;
unsigned int &CStats::m_WeaponCounter = *(unsigned int*)0xB79504;
unsigned int &CStats::m_DeathCounter = *(unsigned int*)0xB79508;
unsigned int &CStats::m_MaxHealthCounter = *(unsigned int*)0xB7950C;
unsigned int &CStats::m_AddToHealthCounter = *(unsigned int*)0xB79510;
unsigned int &CStats::m_LastWeaponTypeFired = *(unsigned int*)0xB79514;
*/

std::array<sStatMessageStruct, 128>& CStats::StatMessage = *reinterpret_cast<std::array<sStatMessageStruct, 128>*>(0xB78200);

uint32& CStats::TotalNumStatMessages = *(uint32*)0xB794D0;

//bool& CStats::usingSexCheat = ;
//bool& CStats::usingRespectCheat = ;

//UInt32& CStats::DebugStatValue = ;

std::array<float, MAX_FLOAT_STATS>& CStats::StatTypesFloat = *reinterpret_cast<std::array<float, MAX_FLOAT_STATS>*>(0xB79380);
std::array<Int32, MAX_INT_FLOAT_STATS - PEOPLE_KILLED_BY_OTHERS>& CStats::StatTypesInt =
    *reinterpret_cast<std::array<Int32, MAX_INT_FLOAT_STATS - PEOPLE_KILLED_BY_OTHERS>*>(0xB79000);

std::array<float, MAX_REACTION_STATS>& CStats::StatReactionValue = *reinterpret_cast<std::array<float, MAX_REACTION_STATS>*>(0xB78F10);


std::array<UInt32, 32>& CStats::PedsKilledOfThisType = *reinterpret_cast<std::array<UInt32, 32>*>(0xB78E90);


std::array<Int32, 14>& CStats::FavoriteRadioStationList = *reinterpret_cast<std::array<Int32, 14>*>(0xB78E58);


std::array<Int32, 100>& CStats::TimesMissionAttempted = *reinterpret_cast<std::array<Int32, 100>*>(0xB78CC8);
std::array<Int32, 100>& CStats::FavouriteVehicle = *reinterpret_cast<std::array<Int32, 100>*>(0xB78B38);
std::array<Int32, 57>& CStats::FavouriteWeapon = *reinterpret_cast<std::array<Int32, 57>*>(0xB78A54);
std::array<float, 4>& CStats::MoneySpent = *reinterpret_cast<std::array<float, 4>*>(0xB78A44);
std::array<float, 4>& CStats::MoneyLost = *reinterpret_cast<std::array<float, 4>*>(0xB78A34);
std::array<float, 4>& CStats::BiggestWin = *reinterpret_cast<std::array<float, 4>*>(0xB78A24);
std::array<float, 4>& CStats::BiggestLoss = *reinterpret_cast<std::array<float, 4>*>(0xB78A14);

bool& CStats::bShowRespectStat = *(bool*)0xB78A08;
bool& CStats::bShowSexAppealStat = *(bool*)0xB78A09;

bool& CStats::bShowUpdateStats = *(bool*)0xB78A0A;


bool& CStats::ShowChaseStatOnScreen = *(bool*)0xB78A0B;


std::array<Char, 8>& CStats::LastMissionPassedName = *reinterpret_cast<std::array<Char, 8>*>(0xB78A00);


UInt32& CStats::m_SprintStaminaCounter = *(UInt32*)0xB794D8;
UInt32& CStats::m_CycleStaminaCounter = *(UInt32*)0xB794DC;
UInt32& CStats::m_CycleSkillCounter = *(UInt32*)0xB794E0;
UInt32& CStats::m_SwimStaminaCounter = *(UInt32*)0xB794E4;
UInt32& CStats::m_SwimUnderWaterCounter = *(UInt32*)0xB794E8;
UInt32& CStats::m_DrivingCounter = *(UInt32*)0xB794EC;
UInt32& CStats::m_FlyingCounter = *(UInt32*)0xB794F0;
UInt32& CStats::m_BoatCounter = *(UInt32*)0xB794F4;
UInt32& CStats::m_BikeCounter = *(UInt32*)0xB794F8;
UInt32& CStats::m_FatCounter = *(UInt32*)0xB794FC;
UInt32& CStats::m_RunningCounter = *(UInt32*)0xB79500;
UInt32& CStats::m_WeaponCounter = *(UInt32*)0xB79504;
UInt32& CStats::m_DeathCounter = *(UInt32*)0xB79508;
UInt32& CStats::m_MaxHealthCounter = *(UInt32*)0xB7950C;
UInt32& CStats::m_AddToHealthCounter = *(UInt32*)0xB79510;

int32& CStats::m_LastWeaponTypeFired = *(int32*)0xB79514;

// Converted from cdecl char* CStats::GetStatID(ushort stat) 0x558DE0
char* CStats::GetStatID(UInt16 index)
{
    return plugin::CallAndReturn<char*, 0x558DE0, UInt16>(index);
}

// Converted from cdecl bool CStats::GetStatType(ushort stat) 0x558E30
bool CStats::GetStatType(UInt16 index) 
{
    return plugin::CallAndReturn<bool, 0x558E30, UInt16>(index);
}

// Converted from cdecl float CStats::GetStatValue(ushort stat) 0x558E40
float CStats::GetStatValue(UInt16 index) 
{
    return plugin::CallAndReturn<float, 0x558E40, UInt16>(index);
}

// Converted from cdecl void CStats::ModifyStat(ushort stat, float value) 0x55D090
void CStats::ModifyStat(UInt16 index, float amount)
{
    plugin::Call<0x55D090, UInt16, float>(index, amount);
}

// Converted from cdecl void CStats::IncrementStat(ushort stat, float value) 0x55C180
void CStats::IncrementStat(UInt16 index, float amount)
{
    plugin::Call<0x55C180, UInt16, float>(index, amount);
}

// Converted from cdecl void CStats::DecrementStat(ushort stat, float value) 0x559FA0
void CStats::DecrementStat(UInt16 index, float amount)
{
    plugin::Call<0x559FA0, UInt16, float>(index, amount);
}

// Converted from cdecl void CStats::SetNewRecordStat(ushort stat, float value) 0x55C410
void CStats::SetNewRecordStat(UInt16 index, float NewLevel)
{
    plugin::Call<0x55C410, UInt16, float>(index, NewLevel);
}

// Converted from cdecl void CStats::SetStatValue(ushort stat, float value) 0x55A070
void CStats::SetStatValue(UInt16 index, float NewValue) 
{
    plugin::Call<0x55A070, UInt16, float>(index, NewValue);
}

// Converted from cdecl char CStats::GetTimesMissionAttempted(uchar missionId) 0x558E70
uint8 CStats::GetTimesMissionAttempted(UInt8 MissionNumber) 
{
    return plugin::CallAndReturn<uint8, 0x558E70, UInt8>(MissionNumber);
}

// Converted from cdecl void CStats::RegisterMissionAttempted(uchar missionId) 0x558E80
void CStats::RegisterMissionAttempted(UInt8 MissionNumber) 
{
    plugin::Call<0x558E80, UInt8>(MissionNumber);
}

// Converted from cdecl void CStats::RegisterMissionPassed(uchar missionId) 0x558EA0
void CStats::RegisterMissionPassed(UInt8 MissionNumber) 
{
    plugin::Call<0x558EA0, UInt8>(MissionNumber);
}

// Converted from cdecl void CStats::RegisterFastestTime(int stat, int time) 0x55A0B0
void CStats::RegisterFastestTime(Int32 StatIndex, Int32 NewTime)
{
    plugin::Call<0x55A0B0, Int32, Int32>(StatIndex, NewTime);
}

// Converted from cdecl void CStats::RegisterBestPosition(int stat, int position) 0x55A160
void CStats::RegisterBestPosition(Int32 StatIndex, Int32 NewPosition)
{
    plugin::Call<0x55A160, Int32, Int32>(StatIndex, NewPosition);
}

// Converted from cdecl float CStats::GetPercentageProgress(void) 0x5591E0
float CStats::GetPercentageProgress() 
{
    return plugin::CallAndReturn<float, 0x5591E0>();
}

// Converted from cdecl bool CStats::PopulateFavoriteRadioStationList(void) 0x558EC0
bool CStats::PopulateFavoriteRadioStationList() 
{
    return plugin::CallAndReturn<bool, 0x558EC0>();
}

// Converted from cdecl int* CStats::GetFullFavoriteRadioStationList(void) 0x558F90
Int32* CStats::GetFullFavoriteRadioStationList() 
{
    return plugin::CallAndReturn<Int32*, 0x558F90>();
}

// Converted from cdecl int CStats::FindMostFavoriteRadioStation(void) 0x558FA0
Int32 CStats::FindMostFavoriteRadioStation() 
{
    return plugin::CallAndReturn<Int32, 0x558FA0>();
}

// Converted from cdecl int CStats::FindLeastFavoriteRadioStation(void) 0x559010
Int32 CStats::FindLeastFavoriteRadioStation() 
{
    return plugin::CallAndReturn<Int32, 0x559010>();
}

// Converted from cdecl void CStats::Init(void) 0x55C0C0
void CStats::Init() 
{
    plugin::Call<0x55C0C0>();
}

// Converted from cdecl int CStats::ConstructStatLine(int, uchar) 0x55A780
Int32 CStats::ConstructStatLine(Int32 LineID, uint8 CurrentCategory)
{
    return plugin::CallAndReturn<Int32, 0x55A780, Int32, uint8>(LineID, CurrentCategory);
}

// Converted from cdecl void CStats::BuildStatLine(char *line, void *pValue1, int metrics, void *pValue2, int type) 0x559230
void CStats::BuildStatLine(char* TEXT, void* NumberPtr, Int32 bNumberIsFloat, void* NumberPtr2, int32 Type)
{
    plugin::Call<0x559230, char*, void*, Int32, void*, int32>(TEXT, NumberPtr, bNumberIsFloat, NumberPtr2, Type);
}

// Converted from cdecl char* CStats::FindCriminalRatingString(void) 0x55A210
GxtChar* CStats::FindCriminalRatingString()
{
    return plugin::CallAndReturn<GxtChar*, 0x55A210>();
}

// Converted from cdecl int CStats::FindCriminalRatingNumber(void) 0x559080
Int32 CStats::FindCriminalRatingNumber() 
{
    return plugin::CallAndReturn<Int32, 0x559080>();
}

// Converted from cdecl bool CStats::Save(void) 0x5D3B40
bool CStats::Save() 
{
    return plugin::CallAndReturn<bool, 0x5D3B40>();
}

// Converted from cdecl bool CStats::Load(void) 0x5D3BF0
bool CStats::Load() 
{
    return plugin::CallAndReturn<bool, 0x5D3BF0>();
}

// Converted from cdecl bool CStats::CheckForThreshold(float *pValue, float range) 0x5595F0
bool CStats::CheckForThreshold(float* stored_value, float new_value)
{
    return plugin::CallAndReturn<bool, 0x5595F0, float*, float>(stored_value, new_value);
}

// Converted from cdecl bool CStats::IsStatCapped(ushort stat) 0x559630
bool CStats::IsStatCapped(UInt16 index)
{
    return plugin::CallAndReturn<bool, 0x559630, UInt16>(index);
}

// Converted from cdecl int CStats::ConvertToMins(int value) 0x559540
Int32 CStats::ConvertToMins(Int32 TimeInSecs) 
{
    return plugin::CallAndReturn<Int32, 0x559540, Int32>(TimeInSecs);
}

// Converted from cdecl int CStats::ConvertToSecs(int value) 0x559560
Int32 CStats::ConvertToSecs(Int32 TimeInSecs)
{
    return plugin::CallAndReturn<Int32, 0x559560, int>(TimeInSecs);
}

// Converted from cdecl bool CStats::SafeToShowThisStat(uchar stat) 0x559590
bool CStats::SafeToShowThisStat(uint8 index)
{
    return plugin::CallAndReturn<bool, 0x559590, uint8>(index);
}

// Converted from cdecl void CStats::ProcessReactionStatsOnIncrement(uchar stat) 0x55B900
void CStats::ProcessReactionStatsOnIncrement(UInt8 index)
{
    plugin::Call<0x55B900, UInt8>(index);
}

// Converted from cdecl void CStats::ProcessReactionStatsOnDecrement(uchar stat) 0x559730
void CStats::ProcessReactionStatsOnDecrement(UInt8 index)
{
    plugin::Call<0x559730, UInt8>(index);
}

// Converted from cdecl void CStats::DisplayScriptStatUpdateMessage(uchar state, uint stat, float value) 0x55B980
void CStats::DisplayScriptStatUpdateMessage(bool8 IncOrDec, UInt32 StatIndex, float fValue)
{
    plugin::Call<0x55B980, bool8, UInt32, float>(IncOrDec, StatIndex, fValue);
}

// Converted from cdecl void CStats::CheckForStatsMessage() 0x559760
void CStats::CheckForStatsMessage() 
{
    plugin::Call<0x559760>();
}

// Converted from cdecl void CStats::LoadStatUpdateConditions(void) 0x559860
void CStats::LoadStatUpdateConditions() 
{
    plugin::Call<0x559860>();
}

// Converted from cdecl void CStats::LoadActionReactionStats(void) 0x5599B0
void CStats::LoadActionReactionStats() {
    plugin::Call<0x5599B0>();
}

// Converted from cdecl int CStats::FindMaxNumberOfGroupMembers(void) 0x559A50
Int32 CStats::FindMaxNumberOfGroupMembers()
{
    return plugin::CallAndReturn<Int32, 0x559A50>();
}

// Converted from cdecl void CStats::UpdateRespectStat(uchar) 0x55BC50
void CStats::UpdateRespectStat(bool8 reset)
{
    plugin::Call<0x55BC50, bool8>(reset);
}

// Converted from cdecl void CStats::UpdateSexAppealStat(void) 0x55BF20
void CStats::UpdateSexAppealStat() 
{
    plugin::Call<0x55BF20>();
}

// Converted from cdecl void CStats::UpdateFatAndMuscleStats(uint value) 0x55C470
void CStats::UpdateFatAndMuscleStats(uint32 nExerciseRate)
{
    plugin::Call<0x55C470, uint32>(nExerciseRate);
}

// Converted from cdecl void CStats::UpdateStatsWhenSprinting(void) 0x55C660
void CStats::UpdateStatsWhenSprinting() 
{
    plugin::Call<0x55C660>();
}

// Converted from cdecl void CStats::UpdateStatsWhenRunning(void) 0x55C6F0
void CStats::UpdateStatsWhenRunning() 
{
    plugin::Call<0x55C6F0>();
}

// Converted from cdecl void CStats::UpdateStatsWhenCycling(bool, CBmx *bmx) 0x55C780
void CStats::UpdateStatsWhenCycling(bool bSprinting, CBmx* pBmx) 
{
    plugin::Call<0x55C780, bool, CBmx*>(bSprinting, pBmx);
}

// Converted from cdecl void CStats::UpdateStatsWhenSwimming(bool, bool) 0x55C990
void CStats::UpdateStatsWhenSwimming(bool bUnderWater, bool bSprinting)
{
    plugin::Call<0x55C990, bool, bool>(bUnderWater, bSprinting);
}

// Converted from cdecl void CStats::UpdateStatsWhenDriving(CVehicle *vehicle) 0x55CAC0
void CStats::UpdateStatsWhenDriving(CVehicle* pVehicle)
{
    plugin::Call<0x55CAC0, CVehicle*>(pVehicle);
}

// Converted from cdecl void CStats::UpdateStatsWhenFlying(CVehicle *vehicle) 0x55CC00
void CStats::UpdateStatsWhenFlying(CVehicle* pVehicle)
{
    plugin::Call<0x55CC00, CVehicle*>(pVehicle);
}

// Converted from cdecl void CStats::UpdateStatsWhenOnMotorBike(CBike *bike) 0x55CD60
void CStats::UpdateStatsWhenOnMotorBike(CBike* pBike)
{
    plugin::Call<0x55CD60, CBike*>(pBike);
}

// Converted from cdecl void CStats::UpdateStatsWhenWeaponHit(int weaponType) 0x55CEB0
void CStats::UpdateStatsWhenWeaponHit(int32 nWeaponType)
{
    plugin::Call<0x55CEB0, int32>(nWeaponType);
}

// Converted from cdecl void CStats::UpdateStatsWhenFighting(void) 0x55CFA0
void CStats::UpdateStatsWhenFighting() 
{
    plugin::Call<0x55CFA0>();
}

// Converted from cdecl void CStats::UpdateStatsOnRespawn(void) 0x55CFC0
void CStats::UpdateStatsOnRespawn() 
{
    plugin::Call<0x55CFC0>();
}

// Converted from cdecl void CStats::UpdateStatsAddToHealth(uint addToHealth) 0x55D030
void CStats::UpdateStatsAddToHealth(uint32 nAdd) 
{
    plugin::Call<0x55D030, uint32>(nAdd);
}

// Converted from cdecl float CStats::GetFatAndMuscleModifier(eStatModAbilities statMod) 0x559AF0
float CStats::GetFatAndMuscleModifier(eStatModAbilities nAbility)
{
    return plugin::CallAndReturn<float, 0x559AF0, eStatModAbilities>(nAbility);
}