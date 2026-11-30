UNSIGNED INT8 HANG,COT,MP,MPT;
UNSIGNED INT8 TENPHIM[]={7,4,1,10,8,5,2,0,9,6,3,11,12,13,14,15};

VOID TIMHANG()
{  HANG=0XFF;
   IF(INPUT(PIN_B0)==0)  {HANG=0;}
   ELSE IF (INPUT(PIN_B1)==0) {HANG=1;}
   ELSE IF (INPUT(PIN_B2)==0) {HANG=2;}
   ELSE IF (INPUT(PIN_B3)==0) {HANG=3;}
}
VOID KEYPRESS()
{
   MP=0XFF;
   
   FOR (COT=0;COT<4;COT++)
   {
      SWITCH(COT)
      {  CASE 0:  OUTPUT_LOW(PIN_B7);
                  TIMHANG();
                  OUTPUT_HIGH(PIN_B7);
                  BREAK;
         CASE 1:  OUTPUT_LOW(PIN_B6);
                  TIMHANG();
                  OUTPUT_HIGH(PIN_B6);
                  BREAK;
         CASE 2:  OUTPUT_LOW(PIN_B5);
                  TIMHANG();
                  OUTPUT_HIGH(PIN_B5);
                  BREAK;
         CASE 3:  OUTPUT_LOW(PIN_B4);
                  TIMHANG();
                  OUTPUT_HIGH(PIN_B4);
                  BREAK;
      }
      IF (HANG!=0XFF) {MP=(COT*4)+HANG; BREAK;}
   }
   
  
}
VOID KEY_4X4()
{
   KEYPRESS();
   IF (MP!=0XFF)
   {
      DELAY_MS(5);
      KEYPRESS();
      IF(MP!=0XFF)
      {  MPT=MP;
         WHILE(MP!=0XFF) {KEYPRESS();}
         MP=TENPHIM[MPT];
      }
   }
}

