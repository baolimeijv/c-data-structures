//#include<stdio.h>
//#include<stdlib.h>
//#define maxsize 100
//typedef char elemtype;
//typedef struct treenode
//{
//	elemtype data;
//	struct treenode* lchild;
//	struct treenode* rchild;
//}treenode;
//typedef treenode* bitree;
//char str[] = "ABDH#K###E##CFI###G#J##";
//int idx = 0;
//void createtree(bitree* t)
//{
//	elemtype ch = str[idx++];
//	if (ch == '#')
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
//typedef struct queue
//{
//	bitree* data;
//	int front;
//	int rear;
//}queue;
//queue* intiqueue()
//{
//	queue* q = (queue*)malloc(sizeof(queue));
//	q->data = (bitree*)malloc(sizeof(treenode) * maxsize);
//	q->front = 0;
//	q->rear = 0;
//	return q;
//}
//int isempty(queue* q)
//{
//	if (q->front == q->rear)
//	{
//		return 1;
//	}
//	else
//	{
//		return 0;
//	}
//}
//int equeue(queue* q, bitree e)
//{
//	if ((q->rear + 1) % maxsize == q->front)
//	{
//		printf("ÂúÁË\n");
//		return 0;
//	}
//	else
//	{
//		q->data[q->rear] = e;
//		q->rear = (q->rear + 1) % maxsize;
//		return 1;
//	}
//}
//int dequeue(queue* q, bitree* e)
//{
//	if (q->front == q->rear)
//	{
//		printf("¿ÕµÄ\n");
//		return 0;
//	}
//	else
//	{
//		*e = q->data[q->front];
//		q->front = (q->front + 1) % maxsize;
//		return 1;
//	}
//}
//int queuesize(queue* q)
//{
//	if (!isempty(q))
//	{
//		return (q->rear - q->front + maxsize) % maxsize;
//	}
//	else
//	{
//		return 0;
//	}
//}
//int maxdepth(bitree root)
//{
//	if (root == NULL)
//	{
//		return 0;
//	}
//	else
//	{
//		int depth = 0;
//		queue* q = intiqueue();
//		equeue(q, root);
//		while (!isempty(q))
//		{
//			int count = queuesize(q);
//			while (count > 0)
//			{
//				bitree curr;
//				dequeue(q, &curr);
//				if (curr->lchild != NULL)
//				{
//					equeue(q, curr->lchild);
//				}
//				if (curr->rchild != NULL)
//				{
//					equeue(q, curr->rchild);
//				}
//				count--;
//			}
//			depth++;
//		}
//		return depth;
//	}
//}
//int main()
//{
//	bitree t;
//	createtree(&t);
//	printf("%d\n", maxdepth(t));
//	return 0;
//}