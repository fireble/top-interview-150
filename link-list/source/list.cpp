#define _CRT_SECURE_NO_WARNINGS 
#include "../include/list.h"
#include <stdlib.h>

//创建链表    成功返回0，失败返回-1
int CreateList(List** input) {
	List* list = (List*)malloc(sizeof(List));
	if (list == NULL){
		*input = NULL;
		return -1;
	}

	list->len = 0;
	list->head = NULL;
	list->foot = NULL;
	*input = list;
	return 0;
}

//删除链表
void DeleteList(List** input) {
	if ((input == NULL) || (*input == NULL))
		return;
	else{ 
		List* list = *input;
		Node* current = list->head;
		
		while (current != NULL){
			list->head = current->next;
			if (list->head != NULL)
				list->head->prev = NULL;

			free(current);
			current = list->head;
		}

		free(list);
		*input = NULL;
	}
}

//创建节点  成功返回0，失败返回-1
int CreateNode(int data, Node** input) { 
	Node* node = (Node*)malloc(sizeof(Node));
	if (node == NULL) {
		*input = NULL;
		return -1;
	}
	else {
		node->data = data;
		node->next = NULL;
		node->prev = NULL;
		*input = node;
	}
	return 0;
}

//删除节点  
void DeleteNode(Node** input, List* list) {
	Node* node = *input;
	if (node == NULL)
		return;
	else {
		if (node->prev != NULL) {
			node->prev->next = node->next;
		}
		else {
			list->head = node->next;
		}

		if (node->next != NULL) {
			node->next->prev = node->prev;
		}
		else {
			list->foot = node;
		}

		free(node);
		*input = NULL;
	}
}

//向前插入节点	成功返回0，失败返回-1
int InsertNodeForward(int data, Node* next, List* list) {
	if ((next == NULL) || (list == NULL))
		return -1;
	else {
		Node* current = (Node*)malloc(sizeof(Node));
		if (current == NULL)
			return -1;
		
		current->data = data;
		current->next = next;
		current->prev = next->prev;
		next->prev = current;
		list->len++;
		if (current->prev == NULL)
			list->head = current;
	}
	return 0;
}

//向后插入节点  成功返回0，失败返回-1
int InsertNodeBackward(int data, Node* prev, List* list) {
	if ((prev == NULL) || (list == NULL))
		return -1;
	else {
		Node* current = (Node*)malloc(sizeof(Node));
		if (current == NULL)
			return -1;
		
		current->data = data;
		current->prev = prev;
		current->next = prev->next;
		prev->next = current;
		list->len++;
		if (current->next == NULL)
			list->foot = current;
	}
	return 0;
}

//根据data查找节点	遍历节点
Node* FindNode(int data, List* list) {
	if (list == NULL)
		return NULL;
	else {
		Node* current = list->head;
		while (current != NULL)
		{
			if (current->data == data) 
				return current;
			else
				current = current->next;
		}
	}
	return NULL;
}












