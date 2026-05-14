//#include<stdio.h>
//#define MAXSIZE 100
////给int起别名方便以后系统性修改
//typedef int ElemType;
////结构体起别名
//typedef struct {
//	ElemType data[MAXSIZE];
//	int length;
//}seqlist;
////初始化函数 initlist（）
//void initlist(seqlist*L)
//{
//	L->length = 0;
//}
////放入元素函数
//int appendElem(seqlist*L,ElemType e)
//{
//	if (L->length>=MAXSIZE)
//	{
//		printf("顺序表已满\n");
//		return 0;
//	}
//	L->data[L->length] = e;
//	L->length++;
//	return 1;
//}
////遍历放入元素
//void ListElem(seqlist*L)
//{
//	for (int i = 0;i < L->length;i++)
//	{
//		printf("%d ", L->data[i]);
//	}
//	printf("\n");
//}
////插入元素
//int insertElem(seqlist*L,int pos,ElemType e)
//{
//	if (pos <= L->length)
//	{
//		for (int i=L->length-1;i>=pos-1;i--)
//		{
//			L->data[i + 1] = L->data[i];
//		}
//		L->data[pos - 1] = e;
//		L->length++;
//	}
//	return 1;
//}
////删除元素
//int deleteElem(seqlist *L, int pos, ElemType *e)
//{
//	*e = L->data[pos - 1];
//	if (pos<L->length)
//	{
//		for (int i = pos;i < L->length;i++)
//		{
//			L->data[i - 1] = L->data[i];
//		}
//	}
//	L->length--;
//	return 1;
//}
////查找元素
//int findDlem(seqlist *L,ElemType e)
//{
//	for (int i = 0;i < L->length;i++)
//	{
//		if (L->data[i]==e)
//		{
//			return i + 1;
//		}
//	}
//	return 0;
//}
//int main()
//{
//	seqlist list;
//	//进行初始化
//	initlist(&list);
//	//放入元素
//	printf("初始化成功，目前长度占用%d\n",list.length);
//	printf("目前占用内存%zu字节\n", sizeof(list.data));
//	appendElem(&list, 1);
//	appendElem(&list, 2);
//	appendElem(&list, 3);
//	appendElem(&list, 4);
//	ListElem(&list);
//	//将18插入第二个位置
//	insertElem(&list,2,18);
//	ListElem(&list);
//	//记录删除数据
//	ElemType delData;
//	//删除元素
//	deleteElem(&list,2,&delData);
//	printf("你删除的数据是%d\n", delData);
//	ListElem(&list);
//	//查找元素
//	printf("%d\n",findDlem(&list,3));
//	return 0;
//}