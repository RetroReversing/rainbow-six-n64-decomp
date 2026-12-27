#include "common.h"

extern int gSampleIndex;
extern char gSampleData[];

inline static void *sampleIndexEntry(int base, int index)
{
  return base + (index * 0x18);
}

/* Returns the sample data for sampleId, or NULL when its index entry is flagged unavailable. */
void *lookupSampleData(int sampleId)
{
  void *entry;
  void *data;
  do
  {
    entry = sampleIndexEntry(gSampleIndex, (sampleId >> 8) & 0x1FFF);
  }
  while (0);
  data = NULL;
  if ((*((s16 *) (((char *) entry) + 0x20))) == 0)
  {
    {
      long long phantom_wide = sampleId;
    }
    data = gSampleData;
    data += *((s32 *) (((char *) entry) + 0x14));
  }
  return data;
}
