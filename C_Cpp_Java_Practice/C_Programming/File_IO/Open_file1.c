#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
    int fd = 0;
    fd = open("hello.txt", O_RDWR);

    if(fd == -1)
    {
        printf("Unable to open the file\n");

        return -1;
    }
    else
    {
        printf("File gets opened with fd : %d\n",fd);

        close(fd);
    }

    return 0;
}
