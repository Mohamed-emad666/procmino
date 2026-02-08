#include <stdio.h>
#include <string.h>
#include "myfetch.h"

void Get_Ram(void)
{


FILE *fptr=fopen("/proc/meminfo","r");//open file that have the memory info 

long total =0,used=0,free ;//proc/version
char lable[32];used=0,free ;
while (fscanf(fptr, "%31s ", lable ) != EOF)//read from the file in fptr 31byte from string and put it in lable when it != EOF
{
        if (strncmp(lable, "MemTotal:",9) == 0)// if lable = "MemTotal" 
        {
    fscanf(fptr, "%ld kb",&total); 
 
        }
        else if   (strncmp(lable, "MemFree:",9) == 0)// if lable = "MemFree" 
          {
    fscanf(fptr, "%ld kb",&used); 
          break;
        }

}
free = total - used;
  printf("                          RAM : %ld MB / %ld MB and the free is %ld\n\n\n"
    ,used /1024
    ,total/1024 
    ,free /1024  );

fclose(fptr);



}


void Get_Cpu(void)
{


FILE *fptr=fopen("/proc/cpuinfo","r");
char line[250];

  while (fgets(line,sizeof(line),fptr))
  {
    if (strncmp(line,"model name",10)==0)
{
  char *p = strchr(line , ':');
  printf("                          cpu model is %s\n\n",p+1);
break;
}

}
fclose(fptr);



}


void Get_Os(void)

{

FILE *fptr=fopen("/etc/os-release","r");
char line[250] ;
while (fgets(line,sizeof(line),fptr)) 
{
if (strncmp(line,"PRETTY_NAME=",12)==0)
{
  printf("                          OS : %s\n\n",line +13);
break;
}
}

fclose(fptr);


}

void Get_version(void)


{


  FILE *fptr =fopen("/proc/version","r");//proc/

  char line[512];
while (fgets(line,sizeof(line),fptr)) 
{

if (strncmp(line,"Linux version",13 )==0) 
{
  printf("                          kernal : is %.33s\n\n",line);
} 




}


fclose(fptr);





}


