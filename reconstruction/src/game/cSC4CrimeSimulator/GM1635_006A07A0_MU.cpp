#include <vector>
#include "cGZPersistResourceKey.h"
#include "cIGZPersistResourceManager.h"
#include "cISCResExemplar.h"
#include "cSC4CrimeSimulator.h"
#include "cSCPropertyHelp.h"
#include "SC4Point.h"

extern cIGZPersistResourceManager *gResourceManager_00B43CA8;

#pragma code_seg(".text$006A07A0")
void cSC4CrimeSimulator::ReadSimulatorTunableValues()
{
	tractSize = 2;
	decayFactor = 0.5f;
	unjailedFactor = 1.0f;
	cGZPersistResourceKey key;
	key.type = 0x6534284a;
	key.group = 0xe7e2c2db;
	key.instance = 0xc8e8f6c5;
	cISCResExemplar *exemplar;
	if (gResourceManager_00B43CA8->GetResource(key, 0xa52160f5, (void **)&exemplar, 0, 0))
	{
		cISCPropertyHolder *properties = exemplar->AsISCPropertyHolder();
		cSCPropertyHelp::GetPropertyValue(properties, 0x47e2c200, tractSize);
		requestedShareCurve.SetResponseCurveData(key, 0x49a34301);
		cSCPropertyHelp::GetPropertyValue(properties, 0x8a0cbaac, decayFactor);
		cSCPropertyHelp::GetPropertyValue(properties, 0x8a0cbaad, unjailedFactor);
		std::vector<SC4Point<float> > educationPoints;
		educationPoints.push_back(SC4Point<float>(0.0f, 0.1f));
		educationPoints.push_back(SC4Point<float>(255.0f, 0.0f));
		std::vector<SC4Point<float> > economicPoints;
		economicPoints.push_back(SC4Point<float>(1.0f, 0.0f));
		economicPoints.push_back(SC4Point<float>(2.0f, 0.1f));
		economicPoints.push_back(SC4Point<float>(5.0f, 0.5f));
		for (int i = 0; i < 3; i++)
		{
			educationCurves[i].SetResponseCurveData(educationPoints);
			educationCurves[i].SetResponseCurveData(key, 0x8a0cbaa4 + i);
			economicCurves[i].SetResponseCurveData(economicPoints);
			economicCurves[i].SetResponseCurveData(key, 0x8a0cbaa7 + i);
		}
		std::vector<SC4Point<float> > freeCriminalsPoints;
		freeCriminalsPoints.push_back(SC4Point<float>(0.0f, 0.0f));
		freeCriminalsPoints.push_back(SC4Point<float>(1000000.0f, 50000.0f));
		freeCriminalsCurve.SetResponseCurveData(freeCriminalsPoints);
		freeCriminalsCurve.SetResponseCurveData(key, 0x8a0cbaaa);
		std::vector<SC4Point<float> > protectionPoints;
		protectionPoints.push_back(SC4Point<float>(0.0f, 0.0f));
		protectionPoints.push_back(SC4Point<float>(255.0f, 1.0f));
		protectionCurve.SetResponseCurveData(protectionPoints);
		protectionCurve.SetResponseCurveData(key, 0x8a0cbaab);
		exemplar->Release();
	}
}
#pragma code_seg()























