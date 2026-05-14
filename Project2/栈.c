//#include<stdio.h>
//#include<stdlib.h>
//#define maxsize 100
//typedef int elemtype;
//typedef struct {
//	elemtype data[maxsize];
//	int top;
//}stack;
//void initstack(stack* s)
//{
//	s->top = -1;
//}
//int isempty(stack* s)
//{
//	if (s->top == -1)
//	{
//		printf("空的\n");
//		return 1;
//	}
//	return 0;
//}
//int push(stack* s, elemtype e)
//{
//	if (s->top >= maxsize - 1)
//	{
//		printf("满了\n");
//		return 0;
//	}
//	s->top++;
//	s->data[s->top] = e;
//	return 1;
//}
//elemtype pop(stack* s, elemtype* e)
//{
//	if (s->top==-1)
//	{
//		printf("空的\n");
//		return 0;
//	}
//	*e = s->data[s->top];
//	s->top--;
//	return 1;
//}
//int gettop(stack* s, elemtype* e)
//{
//	if (s->top==-1)
//	{
//		printf("空的\n");
//		return 0;
//	}
//	*e = s->data[s->top];
//	return 1;
//}
//int main()
//{
//	stack s;
//	initstack(&s);
//	push(&s,1);
//	push(&s, 2);
//	push(&s, 3);
//	elemtype e;
//	pop(&s,&e);
//	printf("%d\n", e);
//	gettop(&s, &e);
//	printf("%d\n", e);
//}