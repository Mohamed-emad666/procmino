#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include "myfetch.h"

int main (void)
{
  char hostname[256];
  gethostname(hostname,sizeof(hostname));
  printf(" *** *** *** *** *** *** *** *** *** *** *** *** *** *** *** *** *** *** *** *** *** *** *** ***\n\n\n\n");
  printf("                          Host : %s\n\n\n",hostname);
 Get_Ram();
 Get_Os ();
 Get_Cpu();
 Get_version();
  printf("*** *** *** *** *** *** *** *** *** *** *** *** *** *** *** *** *** *** *** *** *** *** *** ***\n");



  return 0;

}

 
