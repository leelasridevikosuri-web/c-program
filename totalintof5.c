#include<stdio.h>
int main()
{
	int eng,math,sci,psychology,his,total;
	float average;
	// asking for input
	printf("enter the marks of eng,math,sci,psychology and his:\n");
	scanf("%d %d %d %d %d",&eng,&math,&sci,&psychology,&his);
	total=eng+math+sci+psychology+his;
	average=total/5.0;
	printf("total marks of the student:%d\n",total);
	printf("average marks of the student:%.2f\n",average);
	return 0; 
	
}
