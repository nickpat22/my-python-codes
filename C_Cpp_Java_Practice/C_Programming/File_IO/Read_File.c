#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
    int fd = 0;
    char Arr[20] = {'\0'};
    fd = open("hello.txt", O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to read the file\n");

        return -1;
    }
    else
    {
        printf("File gets readed with fd : %d\n",fd);

        read(fd,Arr,13);

        printf("Data From file is : %s\n",Arr);

        close(fd);
    }

    

    return 0;
}
