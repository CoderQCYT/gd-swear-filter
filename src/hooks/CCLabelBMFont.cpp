#include <Geode/Geode.hpp>
#include <Geode/modify/CCLabelBMFont.hpp>
#include "../Filter/Filter.hpp"
#include "../SFHooksManager.hpp"
using namespace geode::prelude;

class $modify(FilteredLabelBMFont, cocos2d::CCLabelBMFont) {
	struct Fields {
		bool m_filtered = false;
	};

	void setString(const char* newString) {
		this->m_fields->m_filtered = false;
		cocos2d::CCLabelBMFont::setString(newString);
	}

	void setCString(const char* label) {
		this->m_fields->m_filtered = false;
		cocos2d::CCLabelBMFont::setCString(label);
	}

	void updateLabel() {
		if (this->m_fields->m_filtered) return cocos2d::CCLabelBMFont::updateLabel();

		if (SFHooksManager::get().m_registeredNodeIDs.contains(this->getID())) {
			this->m_fields->m_filtered = true;
			const char* label = this->getString();
			const std::string newLabel = Filter::BasicText::filter(label);
			cocos2d::CCLabelBMFont::setString(newLabel.c_str(), true);
		}
		else return cocos2d::CCLabelBMFont::updateLabel();
	}
};