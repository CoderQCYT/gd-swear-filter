#include <Geode/Geode.hpp>
#include <Geode/modify/InfoLayer.hpp>
#include <Geode/modify/LevelInfoLayer.hpp>
#include <Geode/cocos/label_nodes/CCLabelBMFont.h>
#include <Geode/cocos/base_nodes/CCNode.h>
#include <Geode/cocos/layers_scenes_transitions_nodes/CCScene.h>
#include <Geode/utils/base64.hpp>

#include <regex>
#include <fstream>
#include <vector>
#include <string>

using namespace geode::prelude;

#include "Filter/Filter.hpp"


#include "../include/SwearFilterAPI.hpp"
#include "SFHooksManager.hpp"
namespace SwearFilterAPI {
	inline void registerLabelNodeID(std::string nodeId) {
		SFHooksManager::get().m_registeredNodeIDs.insert(nodeId);
	};
}