#include "M5Cardputer.h"

void draw_function(LovyanGFX* gfx)
{
    int x   = rand()% gfx->width();
    int y   = rand()% gfx->height();
    int r   = (gfx->width() >> 4) + 2;
    uint16_t.c = rand();
    gfx->fillRect(x-r, y -r, r * 2, r * 2, c);
 }

 void setup(){
    auto cfg = M5.config();
 }