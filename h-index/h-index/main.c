#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int hIndex(int* citations, int citationsSize) {
    int i = 0, j = 0;
    int last_status = 2, h = 0;

    if (citationsSize == 1)
        return citations[0] > 0;

    for (i = 0; i < citationsSize - 1; i++)
    {
        int times = 0;
        for (j = 1; j < citationsSize; j++)
        {
            if (citations[j - 1] > citations[j])
            {
                citations[j] = citations[j] + citations[j - 1];
                citations[j - 1] = citations[j] - citations[j - 1];
                citations[j] = citations[j] - citations[j - 1];
                times++;
            }
        }
        if (times == 0)
            break;
    }


    for (i = citationsSize / 2; i < citationsSize && i >= 0; )
    {
        h = citationsSize - i;
        if (citations[i] >= h)
        {
            if (last_status == 0)
                return h < citations[i] ? h : citations[i];
            else
            {
                i--;
                last_status = 1;
            }
        }
        else
        {
            if (last_status == 1)
                return h - 1 < citations[i + 1] ? h - 1 : citations[i + 1];
            else
            {
                i++;
                last_status = 0;
            }
        }
    }

    if (i < 0)
        return h;
    else
        return 0;

}


int main()
{
    int arr[1024] = { 0 };
    int arrSize = 0;

    //ÊäÈë
    for (arrSize = 0; arrSize < 1024; arrSize++)
    {
        scanf("%d", arr+arrSize);

        if (getchar() == '\n')
            break;
    }
    arrSize++;


        //Êä³ö
        printf("%d\n", hIndex(arr, arrSize));

    return 0;
}



