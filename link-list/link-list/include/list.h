#ifndef LIST_H
#define LIST_H

typedef struct n
{
	int data;
	struct n* next;
	struct n* prev;
}Node;

typedef struct 
{
	Node* head;
	int len;
}NodeList;


//函数声明
Node* CreateListNode(int data);		//创建节点
NodeList* CreateLinkList();			//创建链表
void DeleteLinkList(NodeList** input);//删除链表
int InsertListNodeForward(Node* next, int data, NodeList* list);//向前插入链表节点//成功返回0，失败返回1
int InsertListNodeBackward(Node* prev, int data, NodeList* list);//向后插入链表节点 //成功返回0，失败返回-1 
int DeleteListNode(Node** input, NodeList* list);//删除链表节点//成功返回0，失败返回-1
Node* FindListNode(int data, Node* node);//根据data查找节点（遍历链表）//只要是表中任意一个节点，就都能遍历

#endif
