#include<algorithm>

void Init(int **&p,int n){//初始化，n为vector的个数,传入的p指向nullptr
	p = new int*[n];
	for(int i = 0; i < n; i++){
		p[i] = new int[2];
		p[i][0] = 0; // capacity
		p[i][1] = 0; // size
	}
}
void Add_element(int **&p,int x,int y){//在第x(1base)个vector后面添加一个元素y
	x--; // convert to 0-based
	int size = p[x][1];
	int capacity = p[x][0];
	
	if(size == capacity){
		// need to resize
		int new_capacity = (capacity == 0) ? 2 : capacity * 2;
		int *new_arr = new int[new_capacity + 2];
		new_arr[0] = new_capacity;
		new_arr[1] = size + 1;
		for(int i = 0; i < size; i++){
			new_arr[i + 2] = p[x][i + 2];
		}
		new_arr[size + 2] = y;
		delete[] p[x];
		p[x] = new_arr;
	} else {
		p[x][1] = size + 1;
		p[x][size + 2] = y;
	}
}
int Get_element(int **&p,int x,int k){//获取第x(1base)个vector中第k个(1-base)元素的值
	return p[x - 1][k + 1];
}
void Clear(int **&p,int n){//回收空间
	for(int i = 0; i < n; i++){
		delete[] p[i];
	}
	delete[] p;
}
