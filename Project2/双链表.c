//#include<stdio.h>
//#include<stdlib.h>
//typedef int elemtype;
//typedef struct node{
//	elemtype data;
//	struct node* prev;
//	struct node* next;
//}node;
//node* initlist()
//{
//	node* L = (node*)malloc(sizeof(node));
//	L->data = 0;
//	L->prev = NULL;
//	L->next = NULL;
//	return L;
//}
//int inserthead(node*L,elemtype e)
//{
//	node* p = (node*)malloc(sizeof(node));
//	p->data = e;
//	p->next = L->next;
//	p->prev = L;
//	if (L->next != NULL)
//	{
//		L->next->prev = p;
//	}
//	L->next = p;
//	return 1;
//}
//void listnode(node*L)
//{
//	node *p = L->next;
//	while (p!=NULL)
//	{
//		printf("%d ",p->data);
//		p = p->next;
//	}
// printf("\n");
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
//node* inserttail(node*tail,elemtype e)
//{
//	node* p = (node*)malloc(sizeof(node));
//	p->data = e;
//	p->next = NULL;
//	p->prev = tail;
//	tail->next = p;
//	return p;
//}
//int insertnode(node*L,int pos,elemtype e)
//{
//	node* p = (node*)malloc(sizeof(node));
//	p->data = e;
//	node* q = L;
//	for (int i=0;i<pos-1;i++)
//	{
//		q = q->next;
//	}
//	p->prev = q;
//	p->next = q->next;
//	if (q->next!=NULL)
//	{
//		q->next->prev = p;
//	}
//	q->next = p;
//}
//void deletenode(node*L,int pos)
//{
//	node* p = L;
//	for (int i=0;i<pos-1;i++)
//	{
//		p = p->next;
//	}
//	node* q = p->next;
//	if (q->next!=NULL)
//	{
//		q->next->prev = p;
//	}
//	p->next = q->next;
//	free(q);
//}
//void freenode(node* L)
//{
//	node* p = L;
//	node* q;
//	while (p!=NULL)
//	{
//		q = p->next;
//		free(p);
//		p = q;
//	}
//}
//int main()
//{
//	node* list = initlist();
//	inserthead(list,1);
//	inserthead(list, 2);
//	inserthead(list, 3);
//	listnode(list);
//	node* tail = get_tail(list);
//	tail = inserttail(tail, 4);
//	tail = inserttail(tail, 5);
//	tail = inserttail(tail, 6);
//	listnode(list);
//	insertnode(list, 1, 18);
//	listnode(list);
//	deletenode(list, 1);
//	listnode(list);
//	freenode(list);
//	listnode(list);
//}