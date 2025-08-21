#include "gameconfig.h"
#include <Windows.h>

const int gameconfig::COLORS[]={FOREGROUND_BLUE|FOREGROUND_GREEN|FOREGROUND_RED, 96, 176,224,95,33,111,48,69,199};
const int gameconfig::NUM_OF_COLORS=sizeof(COLORS)/sizeof(int);//will give us the size of COLORS