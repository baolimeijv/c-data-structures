//#include<stdio.h>
//#include<stdlib.h>
//typedef int elemtype;
//typedef struct {
//	elemtype data;
//	struct node* next;
//}node;
//node*initlist()
//{
//	node* head = (node*)malloc(sizeof(node));
//	head->data = 0;
//	head->next = NULL;
//	return head;
//}
//int inserthead(node *L, elemtype e)
//{
//	node* p = (node*)malloc(sizeof(node));
//	p->data = e;
//	p->next = L->next;
//	L->next = p;
//	return 1;
//}
//void listnode(node* L)
//{
//	node* p = L->next;
//	while (p!=NULL)
//	{
//		printf("%d\n", p->data);
//		p = p->next;
//	}
//	printf("\n");
//}
//node* inserttail(node* tail, elemtype e)
//{
//	node* p = (node*)malloc(sizeof(node));
//	p->data = e;
//	tail->next = p;
//	p->next = NULL;
//	return p;
//}
//node* get_tail(node*L)
//{
//	node* p = L;
//	while (p->next!=NULL)
//	{
//		p = p->next;
//	}
//	return p;
//}
//int insertnode(node* L,int pos,elemtype e)
//{
//	node* p = L;
//	for (int i=0;i<pos-1;i++)
//	{
//		p = p->next;
//	}
//	if (p==NULL)
//	{
//		return 0;
//	}
//	node* q = (node*)malloc(sizeof(node));
//	q->data = e;
//	q->next = p->next;
//	p->next = q;
//	return 1;
//}
//int detelenode(node* L,int pos)
//{
//	node* p = L;
//	for (int i=0;i<pos-1;i++)
//	{
//		p = p->next;
//		if (p==NULL)
//		{
//			return 0;
//		}
//	}
//	if (p->next==NULL)
//	{
//		printf("要删除的位置错误\n");
//	}
//	node* q = p->next;
//	p->next = q->next;
//	free(q);
//	return 1;
//}
//int listlength(node* L)
//{
//	node* p = L;
//	int len = 0;
//	while (p->next != NULL)
//	{
//		p = p->next;
//		len++;
//	}
//	return len;
//}
//void freelist(node* L)
//{
//	node* p = L->next;
//	node* q;
//	while (p!=NULL)
//	{
//		q = p->next;
//		free(p);
//		p = q;
//	}
//	L->next = NULL;
//}
//int main()
//{
//	node* list = initlist();
//	inserthead(list,10);
//	inserthead(list, 20);
//	inserthead(list, 30);
//	listnode(list);
//	node* tail = get_tail(list);
//	tail=inserttail(tail, 40);
//	tail=inserttail(tail, 50);
//	listnode(list);
//	insertnode(list,2,23);
//	listnode(list);
//	detelenode(list,2);
//	listnode(list);
//	printf("链表长度为%d\n",listlength(list));
//	freelist(list);
//	printf("%s", list->next);
//
//	return 0;
//}