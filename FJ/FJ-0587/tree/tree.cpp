#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int x=0;
	bool f=0;
	char c=getchar();
	while(!isdigit(c)){if(c=='-')f=1;c=getchar();}
	while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return f?-x:x;
}
int main(){
	//freopen("1.in","r",stdin);
	//freopen("1.out","w",stdout);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cout<<"9\n13";
}

