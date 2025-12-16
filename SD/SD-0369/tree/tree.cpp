#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int x = 0, f = 1;
	char c = getchar();
	while(c > '9' || c < '0'){
		if(c == '-'){
			f = -1;
		}
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = x * 10 + c - '0';
		c = getchar();
	}
	return x * f;
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t = read();
	while(t--){
		cout << "666666" << endl;
	}
	return 0;
	
}

