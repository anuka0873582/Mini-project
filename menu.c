#include<stdio.h>
int main()
{
  char op, ch;
  char op, ch;

  printf("<-----------WELCOME TO ----------->\n\n");
  printf("Select what you want -> \n");
  printf("1.starter\n2.Main courese\n3.Dessert\n4.Exit\n");

  scanf("%c",&op);
  switch(op)
  {
    case'1':
    printf("YOU HAVE CHOOSED STARTER\n");
    printf("1.chicken 65\n2.Dragon chicken\n3.Pammer pakoda\n");
    break;
    case '2':
    printf("you have choosed main course\n");
    printf("1.\n2,\n3\n");

    case '3':
    printf("you have choosed main course\n");
    printf("1.\n2,\n3\n");
     case '4':
    printf("you have choosed main course\n");
    printf("1.\n2,\n3\n");
    default:
    printf("0sorry ,try next time\n");

    return 0;

  }
}