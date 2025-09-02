//冒泡排序
#include <stdio.h>
void print(int arr[],int sz)
{
    int a = 0;
    for(a = 0;a <= sz - 1; ++a)
    {
        printf("%d ",arr[a]);
    }

}
void bublle_srt(int arr[],int sz)
{
    int i = 0 , j = 0 , temp = 0;
    for( i = sz - 1; i > 0; --i)
    {
        for(j = 0;j<=i-1;++j)
        {
            if(arr[j]>arr[j+1])
            {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    } 
}
int main()
{
    // int a = 0;
    int arr[] = {1,3,5,4,88,9,6,4};
    int sz = sizeof(arr) / sizeof(arr[0]);
    // printf("%d\n",sz);
    // for(a = 0;a = sz - 1; ++a)
    // {
    //     printf("%d ",arr[a]);
    // }
    bublle_srt(arr,sz);
    print(arr,sz);


    
}