#include "cIGZIStream.h"
#include "cISC4Lot.h"
#include "cISC4SimGrid.h"
#include "cSC4CrimeSimulator.h"
#include "SC4LoadSave.h"

#pragma code_seg(".text$006A05E0")
bool cSC4CrimeSimulator::Read(cIGZIStream &stream)
{
	uint16_t version;
	stream.GetUint16(version);
	if (version != 6)
		return false;
	SC4ReadGZSerializable(stream, 0xc9bd939a, (void **)&crimeGrid, false);
	SC4ReadGZSerializable(stream, 0xc9bd939a, (void **)&occupantEffectGrid, false);
	stream >> cells;
	stream.GetUint32(unknown_0x64);
	stream.GetUint32(unknown_0x68);
	stream.GetFloat32(averageCrime);
	stream.GetFloat32(ordinanceFactor);
	stream.GetUint32(monthlyCrimeCount);
	stream.GetSint32(hotspotX);
	stream.GetSint32(hotspotZ);
	stream.GetSint32(hotspotCrime);
	int32_t count;
	stream.GetSint32(count);
	for (int32_t i = 0; i < count; i++)
	{
		tCrimeEventRecord *event = new tCrimeEventRecord;
		SC4ReadGZSerializable(stream, 0xe818fced, event->lot.AsPPVoid(), false);
		stream.GetUint32(event->crimeType);
		stream.GetGZStr(event->name);
		stream >> event->key;
		event->visualsCreated = false;
		crimeEvents.push_back(event);
	}
	isLoaded = true;
	return !stream.GetError();
}
#pragma code_seg()
