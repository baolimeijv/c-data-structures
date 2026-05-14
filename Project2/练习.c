//#include<stdio.h>
//#include<stdlib.h>
//#define maxsize 100
//
//typedef int elemtype;
//
//typedef struct queue
//{
//	elemtype data[maxsize];
//	int front;
//	int rear;
//}queue;
//
//void initqueue(queue*q)
//{
//	q->front = 0;
//	q->rear = 0;
//}
//
//int isempty(queue*q)
//{
//	if (q->front==q->rear)
//	{
//		return 1;
//	}
//	return 0;
//}
//
//int fullqueue(queue*q)
//{
//	if (q->front>0)
//	{
//		int step = q->front;
//		for (int i=q->front;i<q->rear;i++)
//		{
//			q->data[i - step] = q->data[i];
//		}
//		q->front = 0;
//		q->rear = q->rear - step;
//		return 0;
//	}
//	return 1;
//}
//int equeue(queue* q, elemtype e)
//{
//	if (q->rear >= maxsize)
//	{
//		if (fullqueue(q))
//		{
//			return 0;
//		}
//	}
//	q->data[q->rear] = e;
//	q->rear++;
//	return 1;
//}
//  
//int dequeue(queue* q, elemtype* e)
//{
//	if (isempty(q))
//	{
//		return 0;
//	}
//	*e = q->data[q->front];
//	q->front++;
//	return 1;
//}
//
//int printqueue(queue*q)
//{
//	for (int i = q->front;i < q->rear;i++)
//	{
//		printf("%d ", q->data[i]);
//	}
//	printf("\n");
//}
//int main()
//{
//	queue q;
//	elemtype* e;
//	initqueue(&q);
//	for (int i=0;i<6;i++)
//	{
//		equeue(&q,i);
//	}
//	dequeue(&q, &e);
//	dequeue(&q,&e);
//	printqueue(&q);
//}