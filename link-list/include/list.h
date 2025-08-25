#pragma once
#ifndef LIST_H
#define LIST_H

//节点数据类型
typedef struct n {
	int data;
	struct n* prev;
	struct n* next;
}Node;
//链表数据类型
typedef struct {
	int len;
	Node* head;
	Node* foot;
}List;

//函数声明
int CreateList(List** input);				//创建链表    成功返回0，失败返回-1
void DeleteList(List** input);				//删除链表
int CreateNode(int data, Node** input);		//创建节点  成功返回0，失败返回-1
void DeleteNode(Node** input, List* list);	//删除节点  
int InsertNodeForward(int data, Node* next, List* list);	//向前插入节点	成功返回0，失败返回-1
int InsertNodeBackward(int data, Node* prev, List* list);	//向后插入节点  成功返回0，失败返回-1
Node* FindNode(int data, List* list);		//根据data查找节点	遍历节点










#endif
