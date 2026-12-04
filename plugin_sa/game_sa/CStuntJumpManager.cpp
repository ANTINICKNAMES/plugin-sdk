/*
Plugin-SDK (Grand Theft Auto San Andreas) Source file
Authors: GTA Community. See more here
https://github.com/DK22Pac/plugin-sdk
Do not delete this comment block. Respect others' work!
*/
#include "CStuntJumpManager.h"

CStuntJumpsPool*& CStuntJumpManager::mp_poolStuntJumps = *(CStuntJumpsPool**)0xA9A888;
CStuntJump*& CStuntJumpManager::mp_Active = *(CStuntJump**)0xA9A88C; // nullptr
bool& CStuntJumpManager::m_bActive = *(bool*)0xA9A890;
bool& CStuntJumpManager::m_bHitReward = *(bool*)0xA9A891;
uint32_t& CStuntJumpManager::m_iTimer = *(uint32_t*)0xA9A894;
eJumpState& CStuntJumpManager::m_jumpState = *(eJumpState*)0xA9A898;
int32_t& CStuntJumpManager::m_iNumJumps = *(int32_t*)0xA9A89C;
uint32_t& CStuntJumpManager::m_iNumCompleted = *(uint32_t*)0xA9A8A0;

// 0x5D5570
bool CStuntJumpManager::Save() {
	return plugin::CallAndReturn<bool, 0x5D5570>();
}

// 0x5D5920
bool CStuntJumpManager::Load() {
	return plugin::CallAndReturn<bool, 0x5D5570>();
}