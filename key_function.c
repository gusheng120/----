#include <REGX52.H>
#include <INTRINS.H>
#include "delay.h"
unsigned char key_function()
{
	int key=0;
  if(P3_0==0)
	{
		Delay(20);
		while(P3_0==0);
		key=2;
	}
	else if(P3_1==0)
	{
		Delay(20);
		while(P3_1==0);
		key=1;
	}
	else if(P3_2==0)
	{
		Delay(20);
		while(P3_2==0);
	  key=3;
	}
	return key;

}