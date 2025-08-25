#ifndef _CRT_SECURE_NO_WARNINGS
#define _CRT_SECURE_NO_WARNINGS
#endif

#include "list.h"
#include <stdio.h>

int main()
{
	int i = 25;
	NodeList* list = CreateLinkList();
	if (list == NULL)
		return 0;
	list->head = CreateListNode(0);

	while (i > 0)
	{
		InsertListNodeForward(list->head, i--, list);
	}

	for (i = 0; i <= 25; i++)
	{
		Node* a = FindListNode(i, list->head);

		if (a->data == 7)
			DeleteListNode(&a, list);
			


		if (a != NULL)
			printf("nums:%d\r\n", a->data);
	}

	DeleteLinkList(&list);
	if(list == NULL)
		printf("Á´±íÒÑ¾­É¾³ý£¡\r\n");
	


	return 0;
}