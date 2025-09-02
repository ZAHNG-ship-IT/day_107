#include <stdio.h>
#include <malloc.h>
#include <string.h>
#include <stdbool.h>


struct Arr
{
    int *pBase;//首地址
    int len;//最大元素个数
    int cnt;//有效个数

};
void init_arr(struct Arr* pArr,int len);

bool append_arr(struct Arr* pArr,int val);
bool insert_arr(struct Arr* pArr,int pos,int val);
bool delete_arr(struct Arr* pArr,int pos,int val);
void show(struct Arr* pArr);
bool is_empty(struct Arr* pArr);
bool is_full(struct Arr* pArr);
void sort_arr(struct Arr* pArr);
int get(void);
void inversion_arr(struct Arr* pArr);


int main()
{
    struct Arr arr;
    init_arr(&arr,6);
    append_arr(&arr,1);
    append_arr(&arr,2); 
    append_arr(&arr,7);
    append_arr(&arr,4);
    append_arr(&arr,5);
    insert_arr(&arr,4,99);
    delete_arr(&arr,3,7);
    inversion_arr(&arr);
    sort_arr(&arr);

    show(&arr);



    return 0;
}

void init_arr(struct Arr* pArr,int len)
{
    if(NULL == pArr)
    {
        printf("pArr is NULL!\n");
        return;
    }
    pArr->len = len;
    pArr->cnt = 0;
    pArr->pBase = (int*)malloc(sizeof(int) * pArr->len);
    if(NULL == pArr->pBase)
    {
        printf("malloc failed!\n");
        return;
    }
    memset(pArr->pBase, 0, sizeof(int) * pArr->len);
    printf("init_arr success!\n");

}

void show(struct Arr* pArr)
{
    if(is_empty(pArr))
    {
        printf("arr is empty!\n");
        return;
    }
    else{
        for(int i = 0; i < pArr->cnt; i++)//有效个数
        {
            printf("%d ",*(pArr->pBase + i));
                printf("\n");
        }

    }
}

bool is_empty(struct Arr* pArr)
{

    if(0 == pArr->cnt)
    {
        return true;
    }
    return false;
}
bool is_full(struct Arr* pArr)
{
    if(pArr->cnt == pArr->len)//有效个数等于最大个数
    {
        return true;
    }
    return false;
}

bool append_arr(struct Arr* pArr ,int val)
{
    if(is_full(pArr))//满了,返回假
    {
        printf("arr is full!\n");
        return false;
    }
    //没有慢的时候
    
    // *(pArr->pBase + pArr->cnt) = val;//比如说，[0,1,2,0,0,0],追加的时候，在arr【0+3】= val
    (pArr->pBase [pArr->cnt])= val;
    pArr->cnt++;

    return true;
}

bool insert_arr(struct Arr* pArr,int pos,int val)
{
    if(is_full(pArr))//满了,返回假
    {
        printf("arr is full!\n");
        return false;
    }
    if(pos < 0 || pos > pArr->cnt)//位置不合法
    {
        printf("pos is invalid!\n");
        return false;
    }
    // 没有满，并且位置合法
    for(int i = pArr->cnt - 1; i >= pos - 1  ; --i)//i从最后一个位置开始,到什么位置呢？【1,2,3,4,5,0】我想在4的位置插入的话，i要从6的位置开始，到4的位置结束
    {
        *(pArr->pBase + i + 1) = *(pArr->pBase + i);//在没有满的情况下，位置加一，等于位置，实现后置的功能
    }
    // for(int i = pArr->cnt-1; i > pos - 1; --i)
    // {
    //     pArr->pBase[i] = pArr->pBase[i-1];
    // }
    *(pArr->pBase + pos - 1) = val;
    pArr->cnt++;
    return true;

}

bool delete_arr(struct Arr* pArr,int pos,int val)
{
    int i = 0;
    if(is_empty(pArr))
    {
        printf("arr is empty!\n");
        return false;
    }
    if(pos < 0 || pos > pArr->cnt)//位置不合法
    {
        printf("pos is invalid!\n");
        return false;
    }
    if(val != *(pArr->pBase + pos - 1))
    {
        printf("val is invalid!\n");
        return false;
    }
    for(i = pos - 1; i < pArr->cnt - 1; i++)//删除位置的下标
    {
        *(pArr->pBase + i) = *(pArr->pBase + i + 1);
    }
    // 下标语法 a[b] 是语法糖，等价于 *(a + b)；所以 pBase[i] 就是 *(pBase + i)。
    *(pArr->pBase + i) = 0;//最后一个位置赋值为0
    pArr->cnt--;
    return true;
}

void inversion_arr(struct Arr* pArr)
{
    int i = 0;
    int j = pArr->cnt - 1;
    int t;
    while(i<j)//这个翻转算法不错的
    {
        t = *(pArr->pBase + i);
        *(pArr->pBase + i) = *(pArr->pBase + j);
        *(pArr->pBase + j) = t;
        i++;
        j--;

    }


}


void sort_arr(struct Arr* pArr)
{
    int i = 0,j = 0, t = 0;

    for(i=pArr->cnt - 1;i >= 0;--i)
    {
        for(j = 0; j <i; j++)
        {
            if(pArr->pBase[j]>pArr->pBase[ j + 1 ])
            {
                t = pArr->pBase[j];

                pArr->pBase[ j  ] = pArr->pBase[ j + 1 ];

                pArr->pBase[ j + 1  ] = t;
            }
            
        }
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