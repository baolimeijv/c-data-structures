//#include<stdio.h>
//#include<stdlib.h>
//typedef char vertextype;
//typedef int edgetype;
//#define maxsize 100
//#define max 0x7fffffff
//typedef struct
//{
//	vertextype vertex[maxsize];
//	edgetype edge[maxsize][maxsize];
//	int vertex_num;
//	int edge_num;
//}mat_grph;
//int visited[maxsize];
//int front = 0;
//int rear = 0;
//int queue[maxsize];
//void create_grph(mat_grph* g)
//{
//	g->vertex_num = 9;
//	g->edge_num = 15;
//	g->vertex[0] = 'A';
//	g->vertex[1] = 'B';
//	g->vertex[2] = 'C';
//	g->vertex[3] = 'D';
//	g->vertex[4] = 'E';
//	g->vertex[5] = 'F';
//	g->vertex[6] = 'G';
//	g->vertex[7] = 'H';
//	g->vertex[8] = 'I';
//	for (int i = 0;i < g->vertex_num;i++)
//	{
//		for (int j = 0;j < g->vertex_num;j++)
//		{
//			if (i == j)
//			{
//				g->edge[i][j] = 0;
//			}
//			else
//			{
//				g->edge[i][j] = max;
//			}
//		}
//	}
