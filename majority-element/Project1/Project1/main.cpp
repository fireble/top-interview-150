#define _CRT_SECURE_NO_WARNINGS 
#include <stdio.h>


typedef struct m
{
    int key;
    int value;
    struct m* next;
}mapStruct;

typedef struct
{
    int len;
    mapStruct* head;
}mapList;

//初始化链表
void initMapList(mapList* input)
{
    input->len = 0;
    input->head = NULL;
}

//插入链表
void mapListInsert(mapList* list, mapStruct* data, int index)
{
    mapStruct* current = list->head;

    for (int i = 1; i < index; i++)
    {
        if (current != NULL)
        {
            if (current->next != NULL)
                current = current->next;
            else
            {
                current->next = data;
                list->len++;
            }
        }
    }


    if (current != NULL)
    {
        current->next = data;
        list->len++;
    }
}

//根据key查找value
int mapListLookUp(mapList* input, int key)
{
    int result = 0;
    mapStruct* current = input->head;
    for (int i = 1; i < input->len; i++)
    {
        if (current->key == key)
        {
            return current->value;
        }
        else
        {
            current = current->next;
        }
    }

    return 0;
}

//根据key写value
void mapListWriteValue(mapList* list, int key, int value)
{
    mapStruct* current = list->head;
    for (int i = 1; i < list->len; i++)
    {
        if (current->key == key)
        {
            current->value = value;
        }
        else
        {
            current = current->next;
        }
    }
}

int majorityElement(int* nums, int numsSize) {
    mapList map;//用链表存储key和value
    mapStruct first;
    int count = 0;
    int valueTimes = 0, value; //最终结果

    //初始化链表
    initMapList(&map); 
    first.key = nums[0];
    first.value = 1;
    first.next = NULL;
    map.head = &first;
    map.len = 1;
    


    for (int i = 0; i < numsSize; i++)
    {
        int times = mapListLookUp(&map, nums[i]);
        if (times == 0)
        {
            mapStruct a;
            a.key = nums[i];
            a.value = 1;
            a.next = NULL;
            mapListInsert(&map, &a, count++);
        }
        else
        {
            mapListWriteValue(&map, nums[i], times + 1);
        }
    }

    mapStruct* current = map.head;
    for (int i = 1; i < map.len; i++)
    {
        if (current != NULL)
        {
            if (valueTimes < current->value)
            {
                value = current->key;
                valueTimes = current->value;
            }
            
            if (current->next != NULL)
                current = current->next;
        }
    }


    return value;
}

int main()
{
    int a[] = { 2,2,1,1,1,2,2};
    int value = majorityElement(a, sizeof(a)/sizeof(int));

    printf("%d\n", value);
    return 0;
}