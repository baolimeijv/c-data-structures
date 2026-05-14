//#include<stdio.h>
//#include<stdlib.h>
//#define maxsize 100
//typedef int elemtype;
//typedef struct treenode
//{
//	elemtype data;
//	struct treenode* lchild;
//	struct treenode* rchild;
//}treenode;
//typedef treenode* bitree;
//int idx = 0;
//int weight[] = {100,42,15,-1,-1,27,-1,-1,58,28,13,5,-1,-1,8,-1,-1,15,-1,-1,30,-1,-1};
//void createtree(bitree* t)
//{
//	elemtype ch = weight[idx++];
//	if (ch==-1)
//	{
//		*t = NULL;
//	}
//	else
//	{
//		*t = (bitree)malloc(sizeof(treenode));
//		(*t)->data = ch;
//		createtree(&(*t)->lchild);
//		createtree(&(*t)->rchild);
//	}
//}
//int wpl(bitree t)
//{
//	if (t == NULL)
//	{
//		return 0;
//	}
//	bitree queue[maxsize];
//	int front = 0;
//	int rear = 0;
//	int wpl = 0;
//	int depth = 0;
//	queue[rear] = t;
//	rear++;
//	while (rear!=front)
//	{
//		int count = rear - front;
//		while (count > 0)
//		{
//			bitree curr = queue[front];
//			front++;
//			if (curr->lchild == NULL && curr->rchild == NULL)
//			{
//				wpl = wpl + depth * curr->data;
//			}
//			if (curr->lchild!=NULL)
//			{
//				queue[rear] = curr->lchild;
//				rear++;
//			}
//			if (curr->rchild != NULL)
//			{
//				queue[rear] = curr->rchild;
//				rear++;
//			}
//			count--;
//		}
//		depth++;
//	}
//	return wpl;
//}
//int main()
//{
//	bitree t;
//	createtree(&t);
//	int w = wpl(t);
//	printf("%d\n",w);
//}