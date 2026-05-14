//#include<stdio.h>
//#include<stdlib.h>
//#define maxsize 100
//typedef int elemtype;
//typedef struct {
//	elemtype* data;
//	int length;
//}seqlist;
//seqlist* initlist()
//{
//	seqlist* L = (seqlist*)malloc(sizeof(seqlist));
//	L->data = (elemtype*)malloc(sizeof(elemtype) * maxsize);
//	L->length = 0;
//	return L;
//}
//int appendelem(seqlist *L,elemtype e)
//{
//	if (L->length >=maxsize)
//	{
//		printf("顺序表已满\n");
//		return 0;
//	}
//	L->data[L->length] = e;
//	L->length++;
//}
//void listelem(seqlist *L)
//{
//	for (int i=0;i<L->length;i++)
//	{
//		printf("%d ",L->data[i]);
//	}
//	printf("\n");
//}
//int inserelem(seqlist *L,int pos,elemtype e)
//{
//	if (pos > 0 && pos <= L->length + 1)
//	{
//		for (int i=L->length;i>=pos-1;i--)
//		{
//			L->data[i + 1] = L->data[i];
//		}
//		L->data[pos - 1] = e;
//		L->length++;
//		return 0;
//	}
//	return 1;
//}
//delelem(seqlist* L,int pos, elemtype *e)
//{
//	*e = L->data[pos - 1];
//	if (pos>0&&pos<L->length)
//	{
//		for (int i = pos;i <= L->length + 1;i++)
//		{
//			L->data[i - 1] = L->data[i];
//		}
//		L->length--;
//		return 1;
//	}
//}
//int findelem(seqlist *L,elemtype e)
//{
//	for (int i=0;i<=L->length;i++)
//	{
//		if (e==L->data[i])
//		{
//			return i + 1;
//		}
//	}
//	return 0;
//}
//int main()
//{
//	seqlist* list = initlist();
//	printf("初始化成功目前长度为%d\n",list->length);
//	printf("所占内存字节为%zu\n",sizeof(list->data));
//	appendelem(list, 1);
//	appendelem(list, 2);
//	appendelem(list, 3);
//	appendelem(list, 4);
//	listelem(list);
//	inserelem(list,2,18);
//	listelem(list);
//	elemtype record;
//	delelem(list, 2, &record);
//	printf("你删除的数据是%d\n",record);
//	listelem(list);
//	printf("查找的数据是第%d位", findelem(list, 3));
//	return 0;
//}