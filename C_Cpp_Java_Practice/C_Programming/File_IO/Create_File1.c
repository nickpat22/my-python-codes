#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
    int fd = 0;
    fd = creat("Demo.txt",0777);

    if(fd == -1)
    {
        printf("Unable to create the file\n");

        return -1;
    }
    else
    {
        printf("File gets created with fd : %d\n",fd);

        
    }

    return 0;
}

// o/p - 1 st-  std ip
//      2 nd -  std o/p concole
//      3rd  - std o/p concole (error)

//      UAREA -> UFDT(ARRAY) -> FILE TABLE -> INCODE INODE TABLE(IIT)
//  USER FILE DISCRIPTOR TABLE 