#include <bits/stdc++.h>
#define ri register int
using namespace std;

inline int read(){
	int ret=0; bool f=1; char c;
	while(!isdigit(c=getchar())) if(c=='-') f=0;
	while(isdigit(c)) ret=(ret<<3)+(ret<<1)+(c^48),c=getchar();
	return f ? ret : ~ret+1;
}

priority_queue<int,vector<int>,greater<int> > q;

int main(){
//	freopen(".in","r",stdin);
//	freopen(".out","w",stdout);

	q.push(1);
	q.push(2);
	cout<< q.top();

	return 0;
}//By ZCY

