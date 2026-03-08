#include"delay.h"
void Delay(int s)	//@11.0592MHz
			{
				unsigned char data i, j;
				for(s;s>0;s--)
				{
				_nop_();
				i = 2;
				j = 199;
				do
				{
					while (--j);
				} while (--i);
				}
			}