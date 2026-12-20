#include <stdio.h>
#include <stdlib.h>
int main(){
    int nums, i = 0;
    scanf("%d",&nums);
    for (i = nums; i >= 0; i--)
    {
        printf("%d\n", i);
    }
    return 0;
}
