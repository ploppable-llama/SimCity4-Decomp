#include "cIGZOStream.h"
#include "cISC4Lot.h"
#include "cISC4SimGrid.h"
#include "cSC4CrimeSimulator.h"
#include "SC4LoadSave.h"

#pragma code_seg(".text$0069F600")
bool cSC4CrimeSimulator::Write(cIGZOStream &stream)
{
	stream.SetUint16(6);
	SC4WriteGZSerializable(stream, crimeGrid);
	SC4WriteGZSerializable(stream, occupantEffectGrid);
	stream << cells;
	stream.SetUint32(unknown_0x64);
	stream.SetUint32(unknown_0x68);
	stream.SetFloat32(averageCrime);
	stream.SetFloat32(ordinanceFactor);
	stream.SetUint32(monthlyCrimeCount);
	stream.SetSint32(hotspotX);
	stream.SetSint32(hotspotZ);
	stream.SetSint32(hotspotCrime);
	stream.SetSint32(crimeEvents.size());
	for (uint32_t i = 0; i < crimeEvents.size(); i++)
	{
		tCrimeEventRecord *event = crimeEvents[i];
		if (event)
		{
			SC4WriteGZSerializable(stream, event->lot.p);
			stream.SetUint32(event->crimeType);
			stream.SetGZStr(event->name);
			stream << event->key;
		}
	}
	return !stream.GetError();
}
#pragma code_seg()
