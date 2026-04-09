#include <stdio.h>
#include <stdlib.h>

int main()
{
    float a, b;
    scanf("%f%f",&a,&b);
    int n;
    scanf("%d",&n);
    switch(n)
    {
        case 1:
            printf("%.3f",a+b);
            break;
        case 2:
            printf("%.3f",a-b);
            break;
        case 3:
            if(b==0)
            {
                printf("NAN");
            }
            else
            {
                printf("%.3f",a/b);
            }
            break;
        case 4:
            printf("%.3f",a*b);
            break;
    }
    return 0;
}
