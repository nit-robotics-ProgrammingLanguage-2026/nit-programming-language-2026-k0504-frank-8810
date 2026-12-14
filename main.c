#include <stdio.h>
int main(void){
 int atai,ans;
 scanf("%d",&atai);
ans=!(atai<0||(atai>=10&&atai<12)||atai>=15);
 if(ans==1)
  {printf("OK");}//それ以外をOK出力
 else{printf("NG");}//その数値が０より小さいまたは10以上で12未満または15以上をNG出力
  return 0;
  }
  