#include <unistd.h>
#include <sys/types.h>
#include <pwd.h>
#include <stdio.h>

int main(void){
   uid_t cid = getuid();
   struct passwd *pw = getpwuid(cid);

   // who the hell decided to run this on a invaild UID???
   if (pw == NULL) fprintf(stderr, "WARNING: No user exists with this current UID!\n");

   printf("uid=%u\n", cid);
   return 0;
}
