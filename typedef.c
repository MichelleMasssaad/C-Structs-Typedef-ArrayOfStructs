#include<stdio.h>
#include<string.h>


typedef struct 
{
    char name[25];
    char password[12];
    int id;
}User;

int main()
{
    User user1 = { "Bro","Password1234", 123456};
    User user2 = {"Bruh" , "password5678", 997789};

    printf("%s\n" , user1.name);
    printf("%s\n" , user1.password);
    printf("%d\n" , user1.id);
 
    printf("%s\n" , user2.name);
    printf("%s\n" , user2.password);
    printf("%d\n" , user2.id);

    return 0;
}






