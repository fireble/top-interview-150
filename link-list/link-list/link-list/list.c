#ifndef _CRT_SECURE_NO_WARNINGS 
#define _CRT_SECURE_NO_WARNINGS 
#endif

#include "list.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

//创建节点
Node* CreateListNode(int data)
{
	Node* result = NULL;	//为了避免出现野指针，定义的指针需要初始化
	result = (Node*)malloc(sizeof(Node));	//为指针开辟空间

	if (result == NULL)		
		printf("malloc fair!\r\n");
	else
	{ 
		memset((char*)result, 0, sizeof(Node));
		result->data = data;
		result->next = NULL;
		result->prev = NULL;
	}
	
	return result;
}

//创建链表
NodeList* CreateLinkList()
{
	NodeList* result = NULL;
	result = (NodeList*)malloc(sizeof(NodeList));

	if (result == NULL)
		printf("malloc fair!\r\n");
	else
	{
		result->head = NULL;
		result->len = 1;
	}
	
	return result;
}

//删除链表
void DeleteLinkList(NodeList** input)
{
	NodeList* list = *input;
	if (list == NULL)
		return;
	else
	{
		Node* current = list->head;
		
		while (current != NULL)
		{
			list->head = current->next;
			if(list->head != NULL)
				list->head->prev = NULL;
			free(current);
			current = list->head;
			list->len--;
		}

		free(list);
		*input = NULL;
	}
	
}

//向后插入链表节点
//成功返回0，失败返回-1
int InsertListNodeBackward(Node* prev, int data, NodeList* list)
{
	if (list == NULL)
		return -1;
	else
	{
		Node* current = (Node*)malloc(sizeof(Node));
		if (current == NULL)
			return -1;
		current->data = data;

		//插入头节点
		if (prev == NULL)
		{
			current->next = NULL;
			current->prev = NULL;
			list->head = current;
		}
		else	//不是头节点
		{
			current->prev = prev;
			current->next = prev->next;
			prev->next = current;
		}
		list->len++;
	}
	return 0;
}

//向前插入链表节点
//成功返回0，失败返回1
int InsertListNodeForward(Node* next, int data, NodeList* list)
{
	if ((list == NULL)||(next == NULL))
		return -1;
	else
	{
		Node* current = (Node*)malloc(sizeof(Node));
		if (current == NULL)
			return -1;
		current->data = data;
		current->next = next;
		current->prev = next->prev;

		if (next->prev == NULL)
			list->head = current;

		list->len++;
	}

	return 0;
}

//删除链表节点
//成功返回0，失败返回-1
int DeleteListNode(Node** input, NodeList* list)
{
	Node* current = *input;
	if ((list == NULL)||(current == NULL))
		return -1;

	//删除头节点
	if (current->prev == NULL)
	{
		if(current->next != NULL)
			current->next->prev = NULL;

		list->head = current->next;
	}
	//删除中间节点
	else
	{
		if (current->next != NULL)
			current->next->prev = current->prev;

		current->prev->next = current->next;
	}
	free(current);
	*input = NULL;	//避免野指针
	list->len--;

	return 0;
}

//根据data查找节点（遍历链表）
//只要是表中任意一个节点，就都能遍历
Node* FindListNode(int data, Node* node)
{
	if (node != NULL)
	{
		if (node->data == data)
			return node;
		else 
		{
			Node* prev = node->prev;
			Node* next = node->next;

			//向前遍历
			while (prev != NULL)
			{
				if (prev->data == data)
					return prev;
				else
					prev = prev->prev;
			}

			//向后遍历
			while (next != NULL)
			{
				if (next->data == data)
					return next;
				else
					next = next->next;
			}
		}
	}

	return NULL;
}






