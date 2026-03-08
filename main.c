#include <REGX52.H>
#include"delay.h"
#include"LCD1602.h"
#include"anjianjuzhen.h"
#include"key_function.h"
void main()
{ 
	unsigned int x=5;
	int key=0;
	int function=0;
 unsigned long int num=0;
	LCD_Init();
	LCD_ShowString(1,1,"password");
	while(1)
{		
	function=key_function();
	key=MatrixKey();
	if(key)
  {
		if(key<=10&&key!=0)
			{	
				if(x)
				{
					num=num*10+key%10;
					LCD_ShowNum(2,2,num,5);
					x--;
				}
			}
	}
	if(function)
	{
		 if(function==1)
			{
				num=num/10;
				LCD_ShowNum(2,2,num,5);
				 x++;
				if(x > 5) x = 5;
			}
		else if(function==2)
			{
				  num=0;
					x=5;
					LCD_Init();
					LCD_ShowString(1,1,"password");
				LCD_ShowNum(2,2,num,5);
			}
			
			else if(function==3)
			{
				if(num==15570)
				{
					LCD_Init();
				  LCD_ShowString(1,1,"Unlock");
				}
				else
				{
					LCD_Init();
				 LCD_ShowString(1,1,"Not correct");
					x=5;key=0;num=0;
					Delay(2000);
					LCD_Init();
					LCD_ShowString(1,1,"password");
					LCD_ShowNum(2,2,num,5);
				}	
			 }
		 }
     
 }
}