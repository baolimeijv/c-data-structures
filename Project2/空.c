#include<stdio.h>
#include<stdlib.h>
typedef char elemtype;
typedef struct {
	elemtype data;
	struct node* next;
}node;
node*initlist()
{
	node* head = (node*)malloc(sizeof(node));
	head->data = 0;
	head->next = NULL;
	return head;
}
int inserthead(node *L, elemtype e)
{
	node* p = (node*)malloc(sizeof(node));
	p->data = e;
	p->next = L->next;
	L->next = p;
	return 1;
}
void isempty(node*L)
{
	if (L->next == NULL)
	{
		printf("空的\n");
	}
	else
	{
		printf("非空\n");
	}
}
void listnode(node* L)
{
	node* p = L->next;
	while (p!=NULL)
	{
		printf("%c ", p->data);
		p = p->next;
	}
	printf("\n");
}
node* inserttail(node* tail, elemtype e)
{
	node* p = (node*)malloc(sizeof(node));
	p->data = e;
	tail->next = p;
	p->next = NULL;
	return p;
}
node* get_tail(node*L)
{
	node* p = L;
	while (p->next!=NULL)
	{
		p = p->next;
	}
	return p;
}
int insertnode(node* L,int pos,elemtype e)
{
	node* p = L;
	for (int i=0;i<pos-1;i++)
	{
		p = p->next;
	}
	if (p==NULL)
	{
		return 0;
	}
	node* q = (node*)malloc(sizeof(node));
	q->data = e;
	q->next = p->next;
	p->next = q;
	return 1;
}
int detelenode(node* L,int pos)
{
	node* p = L;
	for (int i=0;i<pos-1;i++)
	{
		p = p->next;
		if (p==NULL)
		{
			return 0;
		}
	}
	if (p->next==NULL)
	{
		printf("要删除的位置错误\n");
	}
	node* q = p->next;
	p->next = q->next;
	free(q);
	return 1;
}
int listlength(node* L)
{
	node* p = L;
	int len = 0;
	while (p->next != NULL)
	{
		p = p->next;
		len++;
	}
	return len;
}
void freelist(node* L)
{
	node* p = L->next;
	node* q;
	while (p!=NULL)
	{
		q = p->next;
		free(p);
		p = q;
	}
	L->next = NULL;
}
int fineindex(node*L,elemtype e)
{
	if (L->next == NULL)
		return;
	node* temp = L->next;
	int index = 1;
	while (temp->data!=e)
	{
		index++;
		temp = temp->next;
	}
	return index;
}
int main()
{
	node* list = initlist();
	node* tail = get_tail(list);
	tail = inserttail(tail,'a');
	tail = inserttail(tail, 'b');
	tail = inserttail(tail, 'c');
	tail = inserttail(tail, 'd');
	tail = inserttail(tail, 'e');
	listnode(list);
	printf("%d\n", listlength(list));
	isempty(list);
	node* temp = list->next;
	for (int i = 0;i < 2;i++)
		temp = temp->next;
	printf("%c \n", temp->data);
	printf("a的位置:%d\n", fineindex(list, 'a'));
	insertnode(list,4,'f');
	listnode(list);
	detelenode(list,3);
	listnode(list);
	free(list);
	return 0;
}