// flags: o1
#include "cGZDBSegmentPackedFile.h"

extern const char gDBPFSearchString[16];   // 0x00AD7BE0

#pragma code_seg(".text$009725FB")
uint32_t cGZDBSegmentPackedFile::FindHeaderRecord()
{
	uint32_t headerPosition = (uint32_t)-1;
	bool wasFileOpen = file.IsOpen();
	if (!wasFileOpen)
	{
		file.SetPath(path);
		file.Open(1, 2, 1);
	}
	if (file.IsOpen())
	{
		if ((uint32_t)file.Length() > 0x10)
		{
			std::string haystack(0x200, '\0');
			std::string needle(gDBPFSearchString, 0x10);
			needle[0] = ~needle[0];
			uint32_t byteCount = 0x200;
			file.SeekToBegin();
			while (byteCount == 0x200)
			{
				uint32_t position = file.Position();
				byteCount = 0x200;
				if (!file.ReadWithCount(&haystack[0], byteCount))
					break;
				haystack.resize(byteCount, 0);
				uint32_t offset = haystack.find(needle);
				if (offset != std::string::npos)
				{
					headerPosition = position + offset + 0x10;
					uint32_t resumePosition = file.Position();
					file.SeekToPosition(headerPosition);
					char signature[4];
					if (file.Read(signature, 4) && signature[0] == 'D' && signature[1] == 'B' && signature[2] == 'P' && signature[3] == 'F')
						break;
					file.SeekToPosition(resumePosition);
				}
				file.SeekToRelativePosition(-0x10);
			}
		}
		if (!wasFileOpen)
			file.Close();
	}
	return headerPosition;
}
#pragma code_seg()
