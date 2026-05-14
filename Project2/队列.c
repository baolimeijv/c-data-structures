//#include<stdio.h>
//#include<stdlib.h>
//#define maxsize 100
//typedef int elemtype;
////typedef struct {
////	elemtype data[maxsize];
////	int front;
////	int rear;
////}queue;
////void initqueue(queue* Q)
////{
////	Q->front = 0;
////	Q->rear = 0;
////}
////int isempty(queue* Q)
////{
////	if (Q->front==Q->rear)
////	{
////		printf("空的\n");
////		return 1;
////	}
////		return 0;
////}
////elemtype dequeue(queue* Q)
////{
////	if (Q->front==Q->rear)
////	{
////		printf("空的\n");
////		return 0;
////	}
////	elemtype e = Q->data[Q->front];
////	Q->front++;
////	return e;
////}
////int equeue(queue*Q,elemtype e)
////{
////	if (Q->rear>=maxsize)
////	{
////		if (queuefull(Q)==0)
////		{
////			return 0;
////		}
////	}
////	Q->data[Q->rear] = e;
////	Q->rear++;
////	return 1;
////}
////int queuefull(queue* Q)
////{
////	if (Q->front>0)
////	{
////		int step = Q->front;
////		for (int i=Q->front;i<=Q->rear;i++)
////		{
////			Q->data[i - step] = Q->data[i];
////		}
////		Q->front = 0;
////		Q->rear = Q->rear - step;
////		return 1;
////	}
////	else
////	{
////		printf("满了");
////		return 0;
////	}
////}
////int gethead(queue* Q,elemtype *e)
////{
////	if (Q->front==Q->rear)
////	{
////		printf("空的\n");
////		return 0;
////	}
////	*e = Q->data[Q->front];
////	return 1;
////}
////循环队列入队
////int equeue(queue* Q, elemtype e)
////{
////	if ((Q->rear+1)%maxsize==Q->front)
////	{
////		printf("满了\n");
////		return 0;
////	}
////	Q->data[Q->rear] = e;
////	Q->rear = (Q->rear + 1) % maxsize;
////	return 1;
////}
////队列链式结构
//typedef struct queuenode
//{
//	elemtype data;
//	struct queuenode* next;
//}queuenode;
//typedef struct
//{
//	queuenode* front;
//	queuenode* rear;
//}queue;
//queue* initqueue()
//{
//	queue* q = (queue*)malloc(sizeof(queue));
//	queuenode* node = (queuenode*)malloc(sizeof(queuenode));
//	node->data = 0;
//	q->front = node;
//	q->rear = node;
//	return q;
//}
//void equeue(queue *Q,elemtype e)
//{
//	queuenode* node = (queuenode*)malloc(sizeof(queuenode));
//	node->data = e;
//	node->next = NULL;
//	Q->rear->next = node;
//	Q->rear = node;
//}
//int dequeue(queue *q,elemtype *e)
//{
//	queuenode* node = q->front->next;
//	*e = node->data;
//	q->front->next = node->next;
//	if (q->rear==node)
//	{
//		q->rear = q->front;
//	}
//	free(node);
//	return 1;
//}
////int main()
////{
////	queue Q;
////	initqueue(&Q);
////	printf("%d\n", isempty(&Q));
////	equeue(&Q,1);
////	equeue(&Q, 2);
////	equeue(&Q, 3);
////	equeue(&Q, 4);
////	printf("%d\n", dequeue(&Q));
////	elemtype e;
////	gethead(&Q,&e);
////	printf("%d\n",e);
////}