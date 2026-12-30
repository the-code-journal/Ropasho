# include <stdio.h>
# include <time.h>
# include <stdlib.h>
# include <math.h>
int game (char you, char comp)
{
 if (you==comp)
  return -1;
 if (you=='s' && comp=='p')
  return 0;
 else if (you=='p' && comp=='s')
  return 1;
 if (you=='p' && comp=='z')
  return 0;
 else if (you=='z' && comp=='p')
  return 1;
 if (you=='z' && comp=='s')
  return 0;
 else if (you=='s' && comp=='z')
  return 1;
 return -2;
}
int main()
{
 char you,computer;int result,v=0,count1=0,count2=0,round=0;
 srand(time(NULL));
 printf ("\t\t\t WELCOME TO STONE PAPER SCIZZORS \t\t\t\n");
 printf ("\t\t\t\t You versus Computer \n");
 printf ("\nChoose for how many points you wanna play: ");
 scanf ("%d",&v);round=v;
 do
 {
 int n=rand()%100;
 if (n<33) computer='s';
 else if (n>=33 && n<66) computer='p';
 else computer='z'; 
 printf ("\nchoose stone (s) or paper (p) or scizzors(z): ");
 scanf (" %c",&you);
 result=game(you,computer);
 printf ("\nyou chose %c and computer chose %c\n",you,computer);
  if (result==-1) 
   {
    printf ("\nYay the game is drawn!!!\n");
   }
  else if (result==1)
   {
	count1++;
	printf ("\nCongrats!! you won\n");
   }
  else if (result==0) 
   {
	count2++;
    printf ("\nOhh!! you lost!! better luck next time\n");
   }
  printf ("\n");
  printf ("\n");
 }while (!(count1==round || count2==round));
 if (count1>count2) 
  {
   printf ("\nYour score is %d out of %d.",count1,round);
   printf ("\n Computer score is %d out of %d.\nYOU WON",count2,round);
  }
 else if (count1==count2) 
  printf ("\nThe score is equal and is %d (yours) and %d (computers).\nGAME IS DRAW",count1,count2);
 else
 {
  printf ("\nYour score is %d out of %d.",count1,round);
  printf ("\nComputers score is %d out of %d.\nCOMPUTER WON",count2,round);
 }
 return 0;
}
