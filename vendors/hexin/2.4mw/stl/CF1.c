#include "math.h"
#include "stdio.h"
#include "plc200.h"

void CF_0( U16 in, U16 *out)
{
 FP32 intmp = in;
 U16 outtmp =  round(intmp / 100);
 setU16(out, outtmp);
 
}
