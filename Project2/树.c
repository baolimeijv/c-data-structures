////树的节点=树的度+1
////对于度为m的数，第i层最多有m^（i-1）个节点
////高度为h，度为m，最多有（m^h-1）/（m-1）个节点
////对于任何非空二叉树，叶子节点数为n0，度为2节点数为n2，则n0=n2+1
////满二叉树左孩子为2i，右孩子为2i+1
//#include<stdio.h>
//#include<stdlib.h>
//typedef char elemtype;
//typedef struct treenode
//{
//	elemtype data;
//	struct treenode* lchild;
//	struct treenode* rchild;
//	int ltag;
//	int rtag;
//}treenode;
//typedef treenode* bitree;
////char str[] = "ABDH#K###E##CFI###G#J##";
//char str[] = "ABDH##I##EJ###CF##G##";
//int idx = 0;
//bitree prev;
//void createtree(bitree*t)
//{
//	elemtype ch;
//	ch = str[idx++];
//	if (ch=='#')
//	{
//		*t = NULL;
//	}
//	else
//	{
//		*t = (bitree)malloc(sizeof(treenode));
//		(*t)->data = ch;
//		createtree(&(*t)->lchild);
//		if ((*t)->lchild!=NULL)
//		{
//			(*t)->ltag = 0;
//		}
//		createtree(&(*t)->rchild);
//		if ((*t)->rchild != NULL)
//		{
//			(*t)->rtag = 0;
//		}
//	}
//}
//void threading(bitree t)
//{
//	if (t != NULL)
//	{
//		threading(t->lchild);
//		if (t->lchild == NULL)
//		{
//			t->ltag = 1;
//			t->lchild = prev;
//		}
//		if (prev != NULL && prev->rchild == NULL)
//		{
//			prev->rtag = 1;
//			prev->rchild = t;
//		}
//		prev = t;
//		threading(t->rchild);
//	}
//}
//void inorderthreading(bitree*head,bitree t)
//{
//	*head = (bitree)malloc(sizeof(treenode));
//	(*head)->ltag = 0;
//	(*head)->rtag = 1;
//	(*head)->rchild = (*head);
//	if (t==NULL)
//	{
//		(*head)->lchild = *head;
//	}
//	else
//	{
//		(*head)->lchild = t;
//		prev = (*head);
//		threading(t);
//		prev->rchild = *head;
//		prev->rtag = 1;
//		(*head)->rchild = prev;
//	}
//}
//void preorder(bitree t)
//{
//	if (t == NULL)
//	{
//		return;
//	}
//	printf("%c ",t->data);
//	preorder(t->lchild);
//	preorder(t->rchild);
//}
//void inorder(bitree t)//滑向左孩子
//{
//	if (t==NULL)
//	{
//		return;
//	}
//	inorder(t->lchild);
//	printf("%c ",t->data);
//	inorder(t->rchild);
//}
//void postorder(bitree t)//两个度是节点的启动子
//{
//	if (t == NULL)
//	{
//		return;
//	}
//	postorder(t->lchild);
//	postorder(t->rchild);
//	printf("%c ",t->data);
//}
//void threadinorder(bitree t)
//{
//	bitree curr;
//	curr = t->lchild;
//	while (curr!=t)
//	{
//		while (curr->ltag==0)
//		{
//			curr = curr->lchild;
//		}
//		printf("%c ",curr->data);
//		while (curr->rtag == 1 && curr->rchild != t)
//		{
//			curr = curr->rchild;
//			printf("%c ",curr->data);
//		}
//		curr = curr->rchild;
//	}
//	printf("\n");
//}
////void iterpreorder(stack *s,bitree t)
////{
////	while (t!=NULL || isempty(s) != 0)
////	{
////		while (t!=NULL)
////		{
////			printf("%c ",t->data);
////			push(s,t);
////			t = t->lchild;
////		}
////		pop(s, &t);
////		t = t->rchild;
////	}
////}
//int main()
//{
//	bitree head;
//	bitree t;
//	createtree(&t);
//	preorder(t);
//	printf("\n");
//	inorder(t);
//	printf("\n");
//	postorder(t);
//	printf("\n");
//	inorderthreading(&head, t);
//	threadinorder(head);
//}