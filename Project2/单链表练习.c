//#include<stdio.h>
//#include<stdlib.h>
//typedef int elemtype;
//typedef struct {
//	elemtype data;
//	struct node* next;
//}node;
//node* initnode()
//{
//	node* head=(node*)malloc(sizeof(node));
//	head->data = 0;
//	head->next = NULL;
//	return head;
//}
//void inserthead(node* L,elemtype e)
//{
//	node* temp = (node*)malloc(sizeof(node));
//	temp->data = e;
//	temp->next = L->next;
//	L->next = temp;
//}
//void listnode(node* L)
//{
//	node* temp = L->next;
//	while (temp!=NULL)
//	{
//		printf("%d ",temp->data);
//		temp = temp->next;
//	}
//	printf("\n");
//}
//void inserttail(node* L, elemtype e)
//{
//	node* temp = (node*)malloc(sizeof(node));
//	temp->data = e;
//	temp->next = NULL;
//	node* p = L;
//	while (p->next!=NULL)
//	{
//		p = p->next;
//	}
//	p->next = temp;
//}
//void insertnode(node* L, int pos, elemtype e)
//{
//	node* p = L;
//	for (int i=0;i<pos-1;i++)
//	{
//		p = p->next;
//	}
//	node* q = (node*)malloc(sizeof(node));
//	q->data = e;
//	q->next = p->next;
//	p->next = q;
//}
//void detelnode(node* L, int pos)
//{
//	node* p = L;
//	for (int i=0;i<pos-1;i++)
//	{
//		p = p->next;
//	}
//	node* q = p->next;
//	p->next = q->next;
//	free(q);
//}
//int lennode(node* L)
//{
//	int len = 0;
//	node* p = L;
//	while (p->next!=NULL)
//	{
//		p = p->next;
//		len++;
//	}
//	return len;
//}
//void freenode(node* L)
//{
//	node* p = L;
//	while (p->next!=NULL)
//	{
//		detelnode(p, 1);
//	}
//}
//void freelist(node* L)
//{
//	node* p = L->next;
//	node* q;
//	while (p != NULL)
//	{
//		q = p->next;
//		free(p);
//		p = q;
//	}
//	L->next = NULL;
//}
////快慢指针寻找链表倒数第k个元素
//int findnodefs(node* L, int k)
//{
//	node* fast = L->next;
//	node* slow = L->next;
//	for (int i = 0;i < k;i++)
//	{
//		fast = fast->next;
//	}
//	while (fast != NULL)
//	{
//		fast = fast->next;
//		slow = slow->next;
//	}
//	printf("倒数第%d个节点为:%d\n", k, slow->data);
//	return 1;
//}
//void removenode(node* L, int n)
//{
//	node* p = L;
//	int index;
//	int* q = (int*)malloc(sizeof(int) * (n + 1));
//	for (int i = 0;i < n + 1;i++)
//	{
//		*(q + i) = 0;
//	}
//	while (p->next != NULL)
//	{
//		node* m = p->next;
//		index = abs(m->data);
//		if (*(q + index) == 0)
//		{
//			*(q + index) == 1;
//			p = p->next;
//		}
//		else
//		{
//			node* temp = p->next;
//			p->next = temp->next;
//			free(temp);
//		}
//	}
//	free(q);
//}
//node *reverselist(node*L)
//{
//	node* p1 = NULL;
//	node* p2=L->next;
//	node* p3;
//	while (p2!=NULL)
//	{
//		p3 = p2->next;
//		p2->next = p1;
//		p1 = p2;
//		p2 = p3;
//	}
//	node* hd = initnode();
//	hd->next = p1;
//	return hd;
//}
//int delmiddlenode(node *L)
//{
//	node* fast = L->next;
//	node* slow = L;
//	while (fast!=NULL&&fast->next!=NULL)
//	{
//		fast = fast->next;
//		fast = fast->next;
//		slow = slow->next;
//	}
//	node* q = slow->next;
//	slow->next = q->next;
//	free(q);
//	return 1;
//}
////折叠排序
//void reorderlist(node*L)
//{
//	node* fast = L->next;
//	node* slow = L;
//	while (fast != NULL && fast->next != NULL)
//	{
//		fast = fast->next;
//		fast = fast->next;
//		slow = slow->next;
//	}
//	node* first = NULL;
//	node* second = slow->next;
//	slow->next = NULL;
//	node* third = NULL;
//	while (second!=NULL)
//	{
//		third = second->next;
//		second->next = first;
//		first = second;
//		second = third;
//	}
//	node* p1 = L->next;
//	node* q1 = first;
//	node* p2, * q2;
//	while (p1!=NULL&&q1!=NULL)
//	{
//		p2 = p1->next;
//		q2 = q1->next;
//		p1->next = q1;
//		q1->next = p2;
//		p1 = p2;
//		q1 = q2;
//	}
//}
////判断是否有环
//int iscycle(node* L)
//{
//	node* fast = L;
//	node* slow = L;
//	while (fast!=NULL&&fast->next!=NULL)
//	{
//		fast = fast->next;
//		fast = fast->next;
//		slow = slow->next;
//		if (fast==slow)
//		{
//			return 1;
//		}
//	}
//	return 0;
//}
//node* inserttail2(node* tail, elemtype e)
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
//node* findbegin(node *L)
//{
//	node* fast = L;
//	node* slow = L;
//	while (fast!=NULL&&fast->next!=NULL)
//	{
//		fast = fast->next;
//		fast = fast->next;
//		slow = slow->next;
//		if (fast==slow)
//		{
//			node* p = fast;
//			int count = 1;
//			while (p->next!=slow)
//			{
//				count++;
//				p = p->next;
//			}
//			fast = L;
//			slow = L;
//			for (int i=0;i<count;i++)
//			{
//				fast = fast->next;
//			}
//			while (fast != slow)
//			{
//				fast = fast->next;
//				slow = slow->next;
//			}
//			return slow;
//		}
//	}
//	return NULL;
//}
//int main()
//{
//	node* list = initnode();
//	inserthead(list,1);
//	inserthead(list, 2);
//	inserthead(list, 3);
//	inserthead(list, 4);
//	listnode(list);
//	inserttail(list, 5);
//	inserttail(list, 6);
//	inserttail(list, 7);
//	listnode(list);
//	insertnode(list,2,18);
//	insertnode(list, 3, 19);
//	listnode(list);
//	detelnode(list,2);
//	detelnode(list, 8);
//	listnode(list);
//	printf("链表长度为%d\n",lennode(list));
//	freenode(list);
//	printf("链表长度为%d\n", lennode(list));
//	printf("%s\n",list->next);
//	inserthead(list, 1);
//	inserthead(list, 2);
//	inserthead(list, 3);
//	inserthead(list, 4);
//	freelist(list);
//	printf("链表长度为%d\n", lennode(list));
//	for (int i = 1;i <= 10;i++)
//	{
//		inserthead(list, i);
//	}
//	for (int i = 10;i <= 20;i++)
//	{
//		inserttail(list, i);
//	}
//	listnode(list);
//	findnodefs(list,3);
//	removenode(list,10);
//	listnode(list);
//	node *rever=reverselist(list);
//	listnode(rever);
//	delmiddlenode(rever);
//	listnode(rever);
//	reorderlist(rever);
//	listnode(rever);
//	node* tail = get_tail(list);
//	tail = inserttail2(tail, 1);
//	tail = inserttail2(tail, 2);
//	tail = inserttail2(tail, 3);
//	node* three = tail;
//	tail = inserttail2(tail, 4);
//	tail = inserttail2(tail, 5);
//	tail = inserttail2(tail, 6);
//	tail = inserttail2(tail, 7);
//	tail = inserttail2(tail, 8);
//	tail->next = three;
//	if (iscycle(list))
//	{
//		printf("有环\n");
//	}
//	else
//	{
//		printf("无环\n");
//	}
//	node* door = findbegin(list);
//	printf("%d\n",door->data);
//	return 0;
//}