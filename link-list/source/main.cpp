#define _CRT_SECURE_NO_WARNINGS 
#include "../include/list.h"
#include <stdio.h>

int main() {
	List* list = NULL;
	Node* head = NULL;
	if ((CreateList(&list) == -1) || ((CreateNode(1, &head) == -1))) {
		printf("创建链表失败!\r\n");
		return 0;
	}
	list->head = head;

	for (int i = 2; i < 2025; i++) {
		if (InsertNodeBackward(i, head, list) == -1) {
			printf("插入节点%d失败!\r\n", i);
		}
	}

	for (int i = 1; i < 2025; i++) {
		Node* current = FindNode(i, list);
		if (current != NULL) {
			int year = current->data;
			if (((year % 4 == 0) && (year % 100 != 0)) || (year % 400 == 0)) {
				printf("year:%d\r\n", year);
			}
		}
	}
		
	DeleteList(&list);
	if (list == NULL)
		printf("链表已删除!\r\n");


	return 0;
}